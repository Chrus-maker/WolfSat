#include "PluginProcessor.h"
#include "PluginEditor.h"
#include <list>
#include "juce_graphics/drawables/lunasvg/plutovg/source/plutovg-ft-types.h"
#include "juce_osc/osc/juce_OSCTypes.h"

using namespace std::chrono_literals;

// Decribes the look of the plugin
//==============================================================================
AudioPluginAudioProcessorEditor::AudioPluginAudioProcessorEditor (AudioPluginAudioProcessor& p)
    : AudioProcessorEditor (&p), processorRef (p), gainSliderAttachtment(processorRef.getState(), "gainknob", drive_Slider),
    driveSliderAttachment(processorRef.getState(), "driveknob", drive_Slider),
    amplitudSliderAttachment(processorRef.getState(), "amplitudeknob", volume_slider),
    playButtonAttachment(processorRef.getState(), "play", ImageButton)
{



    juce::ignoreUnused (processorRef);
    startTimer(100);
    // Make sure that before the constructor has finished, you've set the
    // editor's size to whatever you need it to be.
    //
    // clock.startTimer(1000000);





    addAndMakeVisible(square);
    addAndMakeVisible(trashwang);
    addAndMakeVisible(drive_Slider);
    addAndMakeVisible(volume_slider);
    addAndMakeVisible(background);
    addAndMakeVisible(ImageButton);
    addAndMakeVisible(VolumeLabel);
    addAndMakeVisible(DriveLabel);
    addAndMakeVisible(companyLabel);
   // addAndMakeVisible(EightbitDriveText);
   // addAndMakeVisible(EightbitVolumeText);
    addAndMakeVisible(EightbitSatText);
    addAndMakeVisible(EightbitWolfText);


    volume_slider.setLookAndFeel(&otherLookAndFeel);
    drive_Slider.setLookAndFeel(&otherLookAndFeel);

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




    ImageButton.setButtonText("Flowerboy");
    ImageButton.setToggleState(true, juce::NotificationType::dontSendNotification);
    ImageButton.setClickingTogglesState(true);

    ImageButton.setColour(juce::TextButton::ColourIds::buttonOnColourId, juce::Colours::orangered);
    ImageButton.setColour(juce::TextButton::ColourIds::buttonColourId, juce::Colour(53,124,241));
    volume_slider.setColour(juce::Slider::textBoxOutlineColourId, juce::Colour(255,255,255) );
    volume_slider.setTextValueSuffix("");

    ImageButton.onClick=[this]() {
      //change the state of the button when clicked

        const bool isPlaying = ImageButton.getToggleState();
        ImageButton.setButtonText(isPlaying ? "FlowerBoy" : "Wolf");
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
    trashwang.setBounds (90, 190, 200, 200);

    std::cout << height << std::endl;
    std::cout << width << std::endl;

    volume_slider.setColour(30,juce::Colours::red);
    volume_slider.setTextBoxStyle(juce::Slider::TextEntryBoxPosition::NoTextBox,
    FALSE, 70,50);
    drive_Slider.setTextBoxStyle(juce::Slider::TextEntryBoxPosition::NoTextBox,
FALSE, 80,50);

    ImageButton.setBounds(getWidth() / 2 - 50, 550, 100, 20);

   // EightbitDriveText.setBounds(width/2.5, static_cast<int>(height/3.3), 250, 250);
   // EightbitVolumeText.setBounds(-20, static_cast<int>(height/3.3), 250, 250);
    VolumeLabel.setBounds(width/2, height/2, 150, 20);
    DriveLabel.setBounds(width/16, height/2, 150, 20);

    companyLabel.setBounds(300, 10,100,20);



    // This is generally where you'll want to lay out the positions of any
    // subcomponents in your editor..
}

void TimedComponent::timerCallback()
{


}

