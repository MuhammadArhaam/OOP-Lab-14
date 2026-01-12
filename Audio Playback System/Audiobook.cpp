// Muhammad Arham – L1F24BSCS0075
#include "Audiobook.h"
#include <iostream>
using namespace std;
Audiobook::Audiobook() : AudioContent() {}
Audiobook::Audiobook(string title, int duration) : AudioContent(title, duration) {}
void Audiobook::play() 
{
    cout << "Playing audiobook '" << title << "' and remembering last listening position for " << duration << " minutes" << endl;
}
