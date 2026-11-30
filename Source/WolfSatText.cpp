//
// Created by Christopher Pierre on 11/30/26.
//

#include "WolfSatText.h"

#include "BinaryData.h"

WolfSatText::WolfSatText()
 : SatText(juce::ImageCache::getFromMemory(BinaryData::SatText_png, BinaryData::SatText_pngSize)),
WolfText(juce::ImageCache::getFromMemory(BinaryData::WolfText_png, BinaryData::WolfText_pngSize))
{

}


void WolfSatText::paint(juce::Graphics& g) {

 const auto& Wolf = WolfText;
 g.drawImageWithin(Wolf, 0, 0, getWidth(), getHeight(), juce::RectanglePlacement::centred);
}
