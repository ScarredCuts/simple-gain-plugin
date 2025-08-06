#include "PluginProcessor.h"
#include "PluginEditor.h"

SimpleGainProcessorEditor::SimpleGainProcessorEditor (SimpleGainProcessor& p)
    : AudioProcessorEditor (&p), audioProcessor (p)
{
    gainLabel.setText ("Gain", juce::dontSendNotification);
    gainLabel.attachToComponent (&gainSlider, true);
    
    gainSlider.setSliderStyle (juce::Slider::LinearHorizontal);
    gainSlider.setRange (0.0, 1.0, 0.01);
    gainSlider.setValue (0.5);
    gainSlider.setTextBoxStyle (juce::Slider::TextBoxRight, false, 90, 20);
    
    addAndMakeVisible (&gainLabel);
    addAndMakeVisible (&gainSlider);
    
    setSize (400, 100);
}

SimpleGainProcessorEditor::~SimpleGainProcessorEditor()
{
}

void SimpleGainProcessorEditor::paint (juce::Graphics& g)
{
    g.fillAll (getLookAndFeel().findColour (juce::ResizableWindow::backgroundColourId));
    
    g.setColour (juce::Colours::white);
    g.setFont (15.0f);
    g.drawFittedText ("Simple Gain Plugin", getLocalBounds(), juce::Justification::centredTop, 1);
}

void SimpleGainProcessorEditor::resized()
{
    gainSlider.setBounds (100, 40, getWidth() - 120, 20);
}

