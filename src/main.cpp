#include <iostream>
#include <cmath>
#include <fstream>
#include <vector>

using namespace std;

constexpr int sampleRate = 44100;

class SineOscillator {
private:
    float mFrequency, mAmplitude, mAngle = 0.0f, mOffset = 0.0f;

public:
    SineOscillator(float freq, float amp) : mFrequency(freq), mAmplitude(amp){
        mOffset = 2 * M_PI * mFrequency / sampleRate;
    }
    float process() {
        float sample = mAmplitude * sin(mAngle);
        mAngle += mOffset;
        return sample;
    }
};

int main() {
    int duration = 2;
    ofstream audioFile;
    audioFile.open("waveform");
    SineOscillator sineOscillator(440, 2);

    for(int i = 0; i < sampleRate * duration; i++) {
        audioFile << sineOscillator.process() << endl;
    }
    audioFile.close();

//    FILE* gp = popen("gnuplot -persistent", "w");
//
//    fprintf(gp, "set terminal dumb 60,30\n");
//    fprintf(gp, "set xlabel 'x'\n");
//    fprintf(gp, "set ylabel 'sin(x)'\n");
//    fprintf(gp, "plot '-' with lines\n");
//
//    for (float x = 0; x <= 10; x += 0.1)
//        fprintf(gp, "%f %f\n", x, sin(x));
//
//    fprintf(gp, "e\n");
//    fflush(gp);
//    pclose(gp);

    return 0;
}
