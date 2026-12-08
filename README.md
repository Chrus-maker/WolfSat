# WolfSat

## Description 📝:
An audio saturator effect plugin built using the `JUCE` framework and `C++`. This project is inspired by my love for Tyler, the Creator's use of saturation in his audio mixes. Thus, I built my own that replicated his sound and added fun UI designs to further it.

## Features 🚀:
Wolfsat comes with a saturator as the base with a drive knob to control the intensity of the wave curve and a volume knob to adjust the overall volume of the instrument to the user's liking. To appeal to Tyler, the Creator fans, I also added a feature switch for the background of the audio plugin which will not affect the audio mix but is a nice feature for the user to play with.

## Process 👾:
Throughout the development process of this plugin, I fell into many rabbit holes of YouTube videos and JUCE documentation to get a clear picture on how the JUCE framework works, as this was my first time using it. My first challenge was adding background-changing logic. Figuring out how to communicate the background between the different files proved to be a difficult task. However, I succeeded with the logic and understood more about headers in c++ as a result. Another idea I had to learn was the usage of Binary Data to load external images into the plugin when it is instantiated. I learned the hard way that Binary data takes up memory and can interrupt the audio process as a result, which is troublesome. So I had to compensate and use built in colors to replace some images.

## Biggest Challenge 😱:
The biggest challenge that I had to face was customizing the look of the knobs, using the `lookandfeel_V4`. I had to build a circle from around the given rectangle object that juce gives by default. However, by doing some math to establish the radius from the diameter, I was able to have a nice gradient dial for both the volume and the knob. 

## What I Learned 🎓:
Through completing this project, I not only learned my way around the JUCE framework but also how audio is processed. I learned that audio processing in the JUCE framework is given priority and thus adding a mutex lock for multithreading disrupts the logical flow. I heard with crackles and pops when I tried to add a wait mechanism to the audio process. Because audio is continuous, it must not be interrupted by another process and thus be given priority.

## Demo Video:
https://youtu.be/uhHrXovwOZA

## Whats Next 🎛️:
I would like to add a change in saturation in some way based on the background image I have so the audio and UI can change in tandem. Pertaining to audio changes, I would like to create a dry/wet slider that doesn't kill the audio input entirely but affects the plugin itself. Lastly, I would like to add a feature that will allow the user to adjust which frequency range will get hit with the saturation the most.

