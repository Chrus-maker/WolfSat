//
// Created by Christopher Pierre on 11/3/26.
//

#include "Background.h"

#include "BinaryData.h"
#include "juce_osc/osc/juce_OSCTypes.h"

Background::Background()
    : Wolf_background(juce::ImageCache::getFromMemory (BinaryData::Image_background_jpg,
                        BinaryData::Image_background_jpgSize)),
     flower_background_image(juce::ImageCache::getFromMemory (BinaryData::flowerbackground_jpg,
         BinaryData::flowerbackground_jpgSize)),
    CMIYGL_background_image(juce::ImageCache::getFromMemory (BinaryData::CMIYGLbackground_jpg,BinaryData::CMIYGLbackground_jpgSize))


{

}

void Background::flower_state_background_state(bool isColoured) {
    if (coloured != isColoured) {
        coloured = isColoured;
        repaint();
    }
}

void Background::igor_state_background_state(bool isColoured) {
    if (igor_coloured != isColoured) {
        igor_coloured = isColoured;
        repaint();
    }
}

void Background::chrome_state_background_state(bool isColoured) {
    if (chrome_coloured != isColoured) {
        chrome_coloured = isColoured;
        repaint();
    }
}

void Background::CMIYGL_state_background_state(bool isColoured) {
    if (CMIYGL_coloured != isColoured) {
        CMIYGL_coloured = isColoured;
        repaint();
    }
}


void Background::paint(juce::Graphics& g) {
    const auto InitialBounds = getLocalBounds();
    const auto NewBounds = getLocalBounds().toFloat();


    if (coloured == true) {

        g.drawImageWithin(flower_background_image, InitialBounds.getX(), InitialBounds.getY(),
           InitialBounds.getWidth(),InitialBounds.getHeight(),juce::RectanglePlacement::stretchToFit);
    } else {
        g.drawImageWithin(Wolf_background, InitialBounds.getX(), InitialBounds.getY(),
            InitialBounds.getWidth(),InitialBounds.getHeight(),juce::RectanglePlacement::stretchToFit);

    }
    if (igor_coloured == true) {
        g.fillAll(juce::Colour(238, 164, 187));
    } else {
        // g.drawImageWithin(Wolf_background, InitialBounds.getX(), InitialBounds.getY(),
        //   InitialBounds.getWidth(),InitialBounds.getHeight(),juce::RectanglePlacement::stretchToFit);

    }

    if (chrome_coloured == true) {
        g.fillAll(juce::Colour(28,84,0));

    } else {

    }

    if (CMIYGL_coloured == true) {
        g.drawImageWithin(CMIYGL_background_image, InitialBounds.getX(), InitialBounds.getY(), InitialBounds.getWidth(), InitialBounds.getHeight(),
            juce::RectanglePlacement::stretchToFit);
    }



}