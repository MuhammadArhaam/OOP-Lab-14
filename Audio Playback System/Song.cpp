// Muhammad Arham – L1F24BSCS0075
#include "Song.h"
#include <iostream>
using namespace std;
Song::Song() : AudioContent() {}
Song::Song(string title, int duration) : AudioContent(title, duration) {}
void Song::play() 
{
    cout << "Playing song '" << title << "' continuously for " << duration << " minutes" << endl;
}