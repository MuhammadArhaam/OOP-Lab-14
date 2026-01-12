// Muhammad Arham – L1F24BSCS0075
#include "Podcast.h"
#include <iostream>
using namespace std;
Podcast::Podcast() : AudioContent() {}
Podcast::Podcast(string title, int duration) : AudioContent(title, duration) {}
void Podcast::play()
 {
    cout << "Playing podcast '" << title << "' with option to skip segments for " << duration << " minutes" << endl;
}