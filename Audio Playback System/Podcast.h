// Muhammad Arham – L1F24BSCS0075
#include "AudioContent.h"
class Podcast : public AudioContent 
{
public:
    Podcast();
    Podcast(string title, int duration);
    void play() override;
};
