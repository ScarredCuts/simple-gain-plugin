# VST3 Plugin - Cross-Platform Build

A simple gain/volume control VST3 plugin built with JUCE framework, designed to be compiled for Windows, macOS, and Linux using GitHub Actions.

## Features

- Simple gain control parameter (0.0 to 1.0)
- VST3 format compatibility
- Cross-platform support (Windows, macOS, Linux)
- Built with JUCE framework

## Building

This project uses GitHub Actions for automated building across multiple platforms.

### Manual Build (Local)

1. Clone this repository
2. Clone JUCE framework: `git clone https://github.com/juce-framework/JUCE.git`
3. Create build directory: `mkdir build && cd build`
4. Configure: `cmake ..`
5. Build: `cmake --build . --config Release`

### GitHub Actions Build

1. Fork this repository
2. Go to the "Actions" tab in your GitHub repository
3. Find the "vst3-compile" workflow
4. Click "Run workflow" to trigger a build
5. Download the artifacts once the build completes

The GitHub Actions workflow will build the plugin for:
- Windows (VST3)
- macOS (VST3)
- Linux (VST3)

## Installation

After building, copy the generated `.vst3` file/folder to your DAW's VST3 plugins directory:

- **Windows**: `C:\Program Files\Common Files\VST3\`
- **macOS**: `/Library/Audio/Plug-Ins/VST3/` or `~/Library/Audio/Plug-Ins/VST3/`
- **Linux**: `~/.vst3/` or `/usr/lib/vst3/`

## Usage

1. Load the plugin in your DAW
2. Use the Gain parameter to control volume (0.0 = silence, 1.0 = full volume)

## Technical Details

- **Format**: VST3
- **Channels**: Stereo input/output
- **Parameters**: 1 (Gain)
- **Built with**: JUCE Framework
- **CMake**: 3.22+ required

