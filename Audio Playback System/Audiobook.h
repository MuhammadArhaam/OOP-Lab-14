// Muhammad Arham – L1F24BSCS0075
#include "AudioContent.h"
class Audiobook : public AudioContent
{
public:
    Audiobook();
    Audiobook(string title, int duration);
    void play() override;
};
