// Muhammad Arham – L1F24BSCS0075
#include <iostream>
#include <string>
using namespace std;
class AudioContent 
{
protected:
    string title;
    int duration; 
public:
    AudioContent();
    AudioContent(string title, int duration);
    void setTitle(string title);
    string getTitle();
    void setDuration(int duration);
    int getDuration();
    virtual void play() = 0;
    friend ostream& operator<<(ostream& out, AudioContent& ac);
    friend istream& operator>>(istream& in, AudioContent& ac);
};