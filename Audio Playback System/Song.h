// Muhammad Arham – L1F24BSCS0075
#include "AudioContent.h"
class Song : public AudioContent 
{
public:
    Song();
    Song(string title, int duration);
    void play() override;
};
