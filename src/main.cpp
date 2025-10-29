#include "RtAudio.h"
#include <iostream>

int main() {
    RtAudio audio;
    std::cout << "RtAudio compiled and linked successfully!\n";
    std::cout << "Detected output devices: " << audio.getDeviceCount() << std::endl;
    return 0;
}
