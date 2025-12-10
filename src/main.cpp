#include <iostream>
#include <cmath>
#include <fstream>

using namespace std;

constexpr int sampleRate = 44100;

class SineOscillator {
private:
    float frequency, amplitude, angle = 0.0f, offset = 0.0f;
    SineOscillator(float freq, float amp) : frequency(freq), amplitude(amp){
        offset = 2 * M_PI * frequency / sampleRate;
    }
    float process() {
        float sample = amplitude * sin(angle);
        angle += offset;
    }

public:


};

int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
