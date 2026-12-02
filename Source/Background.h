#pragma once

#include <juce_gui_basics/juce_gui_basics.h>

class Background : public juce::Component {

public:
    Background();

    void paint (juce::Graphics&) override;
    void flower_state_background_state(bool isColoured);
    void igor_state_background_state(bool isColoured);
    void chrome_state_background_state(bool isColoured);
    void CMIYGL_state_background_state(bool isColoured);
    juce::Image Wolf_background;
    juce::Image flower_background_image;
    juce::Image igor_background_image;
    juce::Image chrome_background_image;
    juce::Image CMIYGL_background_image;
    int contrast = 183;
private:
    bool coloured = false;
    bool igor_coloured = false;
    bool chrome_coloured = false;
    bool CMIYGL_coloured = false;


};