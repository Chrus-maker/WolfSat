//
// Created by Christopher Pierre on 11/1/26.
//

#include "TylerPicture.h"
#include "BinaryData.h"

TylerPicture::TylerPicture()
    : wolf_cover_image (juce::ImageCache::getFromMemory (BinaryData::Wolf_Remodel_png,
                                                   BinaryData::Wolf_Remodel_pngSize)),

    flowerboy_cover_image(juce::ImageCache::getFromMemory(BinaryData::boy_Remodel_png,
        BinaryData::boy_Remodel_pngSize)),

    igor_cover_image(juce::ImageCache::getFromMemory(BinaryData::IgorFace_png, BinaryData::IgorFace_pngSize)),

    chrome_cover_image(juce::ImageCache::getFromMemory(BinaryData::Chrome_cover_png, BinaryData::Chrome_cover_pngSize)),

    CMIYGL_cover_image(juce::ImageCache::getFromMemory(BinaryData::CMIYGL_cover_png, BinaryData::CMIYGL_cover_pngSize))


{

}


void TylerPicture::flower_imagestate(bool useTyler) {
    if (usingflowerboy != useTyler) {
        usingflowerboy = useTyler;
        repaint();
    }
}

void TylerPicture::igor_imagestate(bool useTyler) {
    if (usingigor != useTyler) {
        usingigor = useTyler;
        repaint();
    }
}

void TylerPicture::chrome_imagestate(bool useTyler) {

    if (usingchrome != useTyler) {
        usingchrome = useTyler;
        repaint();
    }
}

void TylerPicture::CMIYGL_imagestate(bool useTyler) {
    if (usingCMIYGL != useTyler) {
        usingCMIYGL = useTyler;
        repaint();
    }
}

void TylerPicture::paint (juce::Graphics& g)
{


        if (usingflowerboy == true) {
            g.drawImageWithin(flowerboy_cover_image, 0,0,getWidth(),getHeight(), juce::RectanglePlacement::centred);

        } else

            g.drawImageWithin(wolf_cover_image, 0,0,getWidth(),getHeight(), juce::RectanglePlacement::centred);

        if (usingigor == true) {
            g.drawImageWithin(igor_cover_image, 0,0,getWidth(),getHeight(), juce::RectanglePlacement::centred);

        } else {

        }
        if (usingchrome == true) {
            g.drawImageWithin(chrome_cover_image, 0, 0, getWidth(), getHeight(), juce::RectanglePlacement::centred);
        }
        else {

        }

        if (usingCMIYGL == true) {
            g.drawImageWithin(CMIYGL_cover_image, 0, 0, getWidth(), getHeight(), juce::RectanglePlacement::centred);
        }
        else {

        }







}

void TylerPicture::resized()
{
}
