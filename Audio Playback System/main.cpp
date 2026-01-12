// Muhammad Arham – L1F24BSCS0075
#include "Song.h"
#include "Podcast.h"
#include "Audiobook.h"
int main() 
{
    Song s("Jhol", 4);
    Podcast p("Exam Days with MWA", 145);
    Audiobook a("Harry Poter", 600);
    AudioContent* ac1 = &s;
    AudioContent* ac2 = &p;
    AudioContent* ac3 = &a;
    ac1->play();
    ac2->play();
    ac3->play();
    return 0;
}
