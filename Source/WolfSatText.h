//
// Created by Christopher Pierre on 11/30/26.
//

#ifndef SIMPLEJUCEPLUGINTEMPLATE_WOLFSATTEXT_H
#define SIMPLEJUCEPLUGINTEMPLATE_WOLFSATTEXT_H
// #include "juce_graphics/contexts/juce_GraphicsContext.h"
// #include "juce_gui_basics/components/juce_Component.h"
#include "juce_gui_basics/juce_gui_basics.h"


class WolfSatText: public juce::Component {

public:
    WolfSatText();
    void paint(juce::Graphics& g) override;

    juce::Image SatText;
    juce::Image WolfText;
};


#endif //SIMPLEJUCEPLUGINTEMPLATE_WOLFSATTEXT_H
