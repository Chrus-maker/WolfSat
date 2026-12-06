#include "PluginProcessor.h"
#include "PluginEditor.h"
#include <list>
#include "juce_graphics/drawables/lunasvg/plutovg/source/plutovg-ft-types.h"
#include "juce_osc/osc/juce_OSCTypes.h"
#include "public.sdk/source/vst/moduleinfo/jsoncxx.h"

using namespace std::chrono_literals;

// Decribes the look of the plugin
//==============================================================================
AudioPluginAudioProcessorEditor::AudioPluginAudioProcessorEditor (AudioPluginAudioProcessor& p)
    : AudioProcessorEditor (&p), processorRef (p), gainSliderAttachtment(processorRef.getState(), "gainknob", drive_Slider),
    driveSliderAttachment(processorRef.getState(), "driveknob", drive_Slider),
    amplitudSliderAttachment(processorRef.getState(), "amplitudeknob", volume_slider),
    playButtonAttachment(processorRef.getState(), "play", flower_image_button_)
{



    juce::ignoreUnused (processorRef);
    startTimer(100);
    // Make sure that before the constructor has finished, you've set the
    // editor's size to whatever you need it to be.






    addAndMakeVisible(square);

    addAndMakeVisible(drive_Slider);
    addAndMakeVisible(volume_slider);
    addAndMakeVisible(background);
    addAndMakeVisible(flower_image_button_);
    addAndMakeVisible(VolumeLabel);
    addAndMakeVisible(DriveLabel);
    addAndMakeVisible(companyLabel);
   // addAndMakeVisible(EightbitDriveText);
   // addAndMakeVisible(EightbitVolumeText);
    addAndMakeVisible(EightbitSatText);
    addAndMakeVisible(EightbitWolfText);
    addAndMakeVisible(igor_image_button_);
    addAndMakeVisible(chrome_image_button_);
    addAndMakeVisible(CMIYGL_image_button_);



    volume_slider.setLookAndFeel(&otherLookAndFeel);
    drive_Slider.setLookAndFeel(&otherLookAndFeel);
    flower_image_button_.setLookAndFeel(&otherLookAndFeel);


    getLookAndFeel().setColour(juce::Slider::thumbColourId, juce::Colours::purple);
    getLookAndFeel().setColour(juce::Slider::rotarySliderOutlineColourId, juce::Colours::teal);
    getLookAndFeel().setColour(juce::Slider::backgroundColourId, juce::Colours::white);






    VolumeLabel.setJustificationType(juce::Justification::centred);
    DriveLabel.setJustificationType(juce::Justification::centred);
    companyLabel.setJustificationType(juce::Justification::centred);
    volume_slider.setMouseDragSensitivity(1000);
    volume_slider.setSliderStyle (juce::Slider::SliderStyle::Rotary);
    volume_slider.setNumDecimalPlacesToDisplay(0);
    drive_Slider.setSliderStyle (juce::Slider::SliderStyle::Rotary);
    volume_slider.setNumDecimalPlacesToDisplay(0);


    VolumeLabel.setColour(juce::Label::textColourId, juce::Colours::cornflowerblue);
    DriveLabel.setColour(juce::Label::textColourId, juce::Colours::cornflowerblue);
    auto list = juce::Font::findAllTypefaceNames();
    juce::Font customFont (juce::FontOptions(list[57], 20.0f, juce::Font::bold));

    VolumeLabel.setFont(customFont);
    DriveLabel.setFont(customFont);

    companyLabel.setFont(customFont);




    flower_image_button_.setButtonText("Flowerboy");
    flower_image_button_.setToggleState(true, juce::NotificationType::dontSendNotification);
    flower_image_button_.setClickingTogglesState(true);

    igor_image_button_.setButtonText("Igor");
    igor_image_button_.setToggleState(true, juce::NotificationType::dontSendNotification);
    igor_image_button_.setClickingTogglesState(true);

    chrome_image_button_.setButtonText("Chroma");
    chrome_image_button_.setToggleState(true, juce::NotificationType::dontSendNotification);
    chrome_image_button_.setClickingTogglesState(true);

    CMIYGL_image_button_.setButtonText("CMIYGL");
    CMIYGL_image_button_.setToggleState(true, juce::NotificationType::dontSendNotification);
    CMIYGL_image_button_.setClickingTogglesState(true);




    flower_image_button_.setColour(juce::TextButton::ColourIds::buttonOnColourId, juce::Colours::orangered);
    flower_image_button_.setColour(juce::TextButton::ColourIds::buttonColourId, juce::Colour(53,124,241));

    igor_image_button_.setColour(juce::TextButton::ColourIds::buttonOnColourId, juce::Colours::deeppink);
    igor_image_button_.setColour(juce::TextButton::ColourIds::buttonColourId, juce::Colour(53,124,241));

    chrome_image_button_.setColour(juce::TextButton::ColourIds::buttonOnColourId, juce::Colour(0, 177, 64));
    chrome_image_button_.setColour(juce::TextButton::ColourIds::buttonColourId, juce::Colour(53,124,241));

    CMIYGL_image_button_.setColour(juce::TextButton::ColourIds::buttonOnColourId, juce::Colours::yellowgreen);
    CMIYGL_image_button_.setColour(juce::TextButton::ColourIds::buttonColourId, juce::Colour(53,124,241));




    volume_slider.setColour(juce::Slider::textBoxOutlineColourId, juce::Colour(255,255,255) );
    volume_slider.setTextValueSuffix("");

    flower_image_button_.onClick=[this]() {
      //change the state of the button when clicked

        const bool isFlower = flower_image_button_.getToggleState();
        const bool isIgor = igor_image_button_.getToggleState();
        if (isFlower == true) {
            flower_image_button_.setButtonText("Flowerboy");
            igor_image_button_.setVisible(true);
            chrome_image_button_.setVisible(true);
            CMIYGL_image_button_.setVisible(true);


        }else {
            flower_image_button_.setButtonText("Wolf (Default)");
            igor_image_button_.setVisible(false);
            chrome_image_button_.setVisible(false);
            CMIYGL_image_button_.setVisible(false);

        }


    };


    igor_image_button_.onClick=[this]() {
        //change the state of the button when clicked

        const bool isFlower = flower_image_button_.getToggleState();
        const bool isIgor = igor_image_button_.getToggleState();
        if (isIgor == true) {
            igor_image_button_.setButtonText("Igor");
            chrome_image_button_.setVisible(true);
            CMIYGL_image_button_.setVisible(true);
            flower_image_button_.setVisible(true);

        }else {
            igor_image_button_.setButtonText("Wolf (Default)");
            chrome_image_button_.setVisible(false);
            CMIYGL_image_button_.setVisible(false);
            flower_image_button_.setVisible(false);

        }


    };

    chrome_image_button_.onClick=[this]() {
        //change the state of the button when clicked


        const bool isChrome = chrome_image_button_.getToggleState();
        if (isChrome == true) {
            chrome_image_button_.setButtonText("Chroma");
            igor_image_button_.setVisible(true);
            CMIYGL_image_button_.setVisible(true);
            flower_image_button_.setVisible(true);
        }else {
            chrome_image_button_.setButtonText("Wolf (Default)");
            igor_image_button_.setVisible(false);
            CMIYGL_image_button_.setVisible(false);
            flower_image_button_.setVisible(false);

        }


    };

    CMIYGL_image_button_.onClick=[this]() {
        //change the state of the button when clicked

        const bool isCMIYGL = CMIYGL_image_button_.getToggleState();
        if (isCMIYGL == true) {
            CMIYGL_image_button_.setButtonText("CMIYGL");
            igor_image_button_.setVisible(true);
            chrome_image_button_.setVisible(true);
            flower_image_button_.setVisible(true);

        }else {
            CMIYGL_image_button_.setButtonText("Wolf (Default)");
            igor_image_button_.setVisible(false);
            chrome_image_button_.setVisible(false);
            flower_image_button_.setVisible(false);


        }


    };





    volume_slider.setColour(3,juce::Colours::red);
    background.toBack();
    volume_slider.setTextBoxStyle(juce::Slider::TextBoxBelow, true,100,50);



    setSize (400, 600);



}

AudioPluginAudioProcessorEditor::~AudioPluginAudioProcessorEditor()
{
}

//==============================================================================
void AudioPluginAudioProcessorEditor::paint (juce::Graphics& g)
{
    // (Our component is opaque, so we must completely fill the background with a solid colour)
    g.fillAll (getLookAndFeel().findColour (juce::ResizableWindow::backgroundColourId));

    g.setColour (juce::Colours::white);
    g.setFont (15.0f);
}

void AudioPluginAudioProcessorEditor::resized()
{

    auto height = getHeight();
    auto width = getWidth();

    volume_slider.setBounds(width/16,height/1.8,160,150);
    drive_Slider.setBounds(width/2,height/1.8,160,150);

    square.setBounds(110,50,200,200); // picture

    background.setBounds (getLocalBounds());
    EightbitWolfText.setBounds(-40, 50,200, 200);
    EightbitSatText.setBounds(250,50,200, 200);

//190
    std::cout << height << std::endl;
    std::cout << width << std::endl;

    volume_slider.setColour(30,juce::Colours::red);
    volume_slider.setTextBoxStyle(juce::Slider::TextEntryBoxPosition::NoTextBox,
    FALSE, 70,50);
    drive_Slider.setTextBoxStyle(juce::Slider::TextEntryBoxPosition::NoTextBox,
FALSE, 80,50);

    flower_image_button_.setBounds(301, 550, 100, 20);

    igor_image_button_.setBounds(201, 550, 100, 20);

    chrome_image_button_.setBounds(101, 550, 100, 20);

    CMIYGL_image_button_.setBounds(1, 550, 100, 20);



    VolumeLabel.setBounds(width/2, height/2, 150, 20);
    DriveLabel.setBounds(width/16, height/2, 150, 20);

    companyLabel.setBounds(300, 10,100,20);



    // This is generally where you'll want to lay out the positions of any
    // subcomponents in your editor..
}

void TimedComponent::timerCallback()
{


}
