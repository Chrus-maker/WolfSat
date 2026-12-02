#pragma once

#include <juce_gui_basics/juce_gui_basics.h>

#include "juce_graphics/image_formats/jpglib/jconfig.h"
#include "juce_graphics/image_formats/pnglib/png.h"

//inherenit from the juce libriary
//bc right now it doesn't know about juce
//displays the picture of tyler the creator
class TylerPicture : public juce::Component
{
public:
    TylerPicture();
    void paint (juce::Graphics&) override;
    void resized() override;

    juce::Image wolf_cover_image;
    juce::Image flowerboy_cover_image;
    juce::Image igor_cover_image;
    juce::Image chrome_cover_image;
    juce::Image CMIYGL_cover_image;




    void flower_imagestate(bool useTyler);
    void igor_imagestate(bool useTyler);
    void chrome_imagestate(bool useTyler);
    void CMIYGL_imagestate(bool useTyler);






private:

    bool usingflowerboy = false;
    bool usingigor = false;
    bool usingchrome = false;
    bool usingCMIYGL = false;



};