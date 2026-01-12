// Muhammad Arham – L1F24BSCS0075
#include "AudioContent.h"
#include <iostream>
using namespace std;
AudioContent::AudioContent() 
{
    title = "";
    duration = 0;
}
AudioContent::AudioContent(string title, int duration) 
{
    this->title = title;
    this->duration = duration;
}
void AudioContent::setTitle(string title) 
{
    this->title = title;
}
string AudioContent::getTitle() 
{
    return title;
}
void AudioContent::setDuration(int duration) 
{
    this->duration = duration;
}
int AudioContent::getDuration() 
{
    return duration;
}
ostream& operator<<(ostream& out, AudioContent& ac) 
{
    out << "Title = " << ac.title << ", Duration = " << ac.duration << " min";
    return out;
}
istream& operator>>(istream& in, AudioContent& ac)
{
    cout << "Enter Title = ";
    getline(in, ac.title);
    cout << "Enter Duration (minutes) = ";
    in >> ac.duration;
    in.ignore();
    return in;
}