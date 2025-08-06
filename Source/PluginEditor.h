#pragma once

#include <juce_audio_processors/juce_audio_processors.h>
#include "PluginProcessor.h"

class SimpleGainProcessorEditor : public juce::AudioProcessorEditor
{
public:
    SimpleGainProcessorEditor (SimpleGainProcessor&);
    ~SimpleGainProcessorEditor() override;

    void paint (juce::Graphics&) override;
    void resized() override;

private:
    SimpleGainProcessor& audioProcessor;
    juce::Slider gainSlider;
    juce::Label gainLabel;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (SimpleGainProcessorEditor)
};

