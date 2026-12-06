#pragma once

#include "Background.h"
#include "PluginProcessor.h"
#include "TylerPicture.h"

#include <juce_gui_basics/juce_gui_basics.h>
#include <BinaryData.h>




class OtherLookAndFeel : public juce::LookAndFeel_V4 {
public:
    void drawRotarySlider (juce::Graphics& g, int x, int y, int width, int height, float sliderPos,
        float rotaryStartAngle, float rotaryEndAngle, juce::Slider &slider) override
    {


        auto wolf = juce::ImageCache::getFromMemory(BinaryData::Image_background_jpg, BinaryData::Image_background_jpgSize);
        juce::ignoreUnused (slider);

        constexpr float outlineThickness = 5.0f;
        const float diameter = juce::jmax (0.0f, static_cast<float> (juce::jmin (width, height)) - outlineThickness);
        const float radius = diameter * 0.5f;
        const float centreX = static_cast<float> (x) + static_cast<float> (width) * 0.5f;
        const float centreY = static_cast<float> (y) + static_cast<float> (height) * 0.5f;
        const float angle = rotaryStartAngle + sliderPos * (rotaryEndAngle - rotaryStartAngle);

        const juce::Rectangle<float> dialArea (centreX - radius, centreY - radius, diameter, diameter);
        //g.drawRect(dialArea);
        g.setColour(juce::Colours::transparentBlack);
        g.fillEllipse(dialArea);

        const juce::ColourGradient gradient(
            juce::Colour(100,200,200), centreX, centreY,
            juce::Colour(255,255,255), centreX-radius, centreY-radius, false);

        g.setColour(juce::Colours::teal);
        g.setGradientFill(gradient);
        juce::Path dialTick;
        juce::Path markTick1;






        dialTick.addRectangle (0.0f, -radius, outlineThickness, radius-40);
        g.fillPath (dialTick, juce::AffineTransform::rotation (angle).translated (centreX, centreY));


        g.setGradientFill(gradient);
        g.drawEllipse (dialArea, outlineThickness);

    }

};

class ButtonLookAndFeel : public juce::LookAndFeel_V4 {
public:
    void drawButtonBackground(juce::Graphics& g, juce::Button& button, const juce::Colour &backgroundColour,
        bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override {

        auto buttonArea = button.getLocalBounds();
        g.setColour(backgroundColour);
        g.fillRect(buttonArea);



    }
    };





















class SatText : public juce::Component {
public:
    juce::Image sattext;
    void paint (juce::Graphics& g) override {
        const auto text = juce::ImageCache::getFromMemory(BinaryData::SatText_png, BinaryData::SatText_pngSize);
        g.drawImageWithin(text,0, 0, getWidth(), getHeight(), juce::RectanglePlacement::centred);
    }

};

class WolfText : public juce::Component {
public:
    juce::Image Wolftext;
    void paint (juce::Graphics& g) override {
        const auto text = juce::ImageCache::getFromMemory(BinaryData::WolfText_png, BinaryData::WolfText_pngSize);
        g.drawImageWithin(text,0, 0, getWidth(), getHeight(), juce::RectanglePlacement::centred);
    }

};

//==============================================================================
class AudioPluginAudioProcessorEditor final : public juce::AudioProcessorEditor, private juce::Timer
{
public:
    explicit AudioPluginAudioProcessorEditor (AudioPluginAudioProcessor&);
    ~AudioPluginAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
 //created an object in the editor
    TylerPicture square;
    juce::Slider volume_slider;
    juce::Slider drive_Slider;
    juce::ToggleButton TylerButton;
    OtherLookAndFeel otherLookAndFeel;
    Background background;
    SatText EightbitSatText;
    WolfText EightbitWolfText;
    juce::TextButton flower_image_button_;
    juce::TextButton igor_image_button_;
    juce::TextButton chrome_image_button_;
    juce::TextButton CMIYGL_image_button_;

    juce::Label VolumeLabel{"VolumeLabel", "Drive"};
    juce::Label DriveLabel{"gainLabel", "Volume"};
    juce::Label companyLabel{"companyLabel", "Krisp Sounds"};


    void timerCallback() override {
        bool flower_toggle = (flower_image_button_.getToggleState() == FALSE);
        bool igor_toggle = (igor_image_button_.getToggleState() == FALSE);
        bool chrome_toggle = (chrome_image_button_.getToggleState() == FALSE);
        bool CMIYGL_toggle = (CMIYGL_image_button_.getToggleState() == FALSE);

        square.flower_imagestate(flower_toggle);
        square.igor_imagestate(igor_toggle);
        square.chrome_imagestate(chrome_toggle);
        square.CMIYGL_imagestate(CMIYGL_toggle);



        background.flower_state_background_state(flower_toggle);
        background.igor_state_background_state(igor_toggle);
        background.chrome_state_background_state(chrome_toggle);
        background.CMIYGL_state_background_state(CMIYGL_toggle);




    }
    // This reference is provided as a quick way for your editor to
    // access the processor object that created it.
    AudioPluginAudioProcessor& processorRef;

    juce::AudioProcessorValueTreeState::SliderAttachment gainSliderAttachtment;
    juce::AudioProcessorValueTreeState::SliderAttachment driveSliderAttachment;
    juce::AudioProcessorValueTreeState::SliderAttachment amplitudSliderAttachment;
    juce::AudioProcessorValueTreeState::ButtonAttachment playButtonAttachment;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (AudioPluginAudioProcessorEditor)
};

//the gui that will update overtime


class TimedComponent : public juce::Component, public juce::Timer
{
    public:
    TimedComponent();
    ~TimedComponent() override;
    void timerCallback() override;
};
