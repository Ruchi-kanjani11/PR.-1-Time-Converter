#include <iostream>

using namespace std;

class Timeconverter
{
public:
    int totalsec, seconds, minute, hour;
    int totalsec2,seconds2,minute2,hour2;

    void setTime()
    {
        cout << "Enter total seconds:";
        cin >> totalsec;
        hour = totalsec / 3600;
        minute = totalsec % 3600 / 60;
        seconds = (totalsec) % 60;
    }
    void getTime()
    {
        cout << "HH:MM:SS=>";
        if (hour < 10)
        {
            cout << "0" << hour << ":";
        }
        else
        {
            cout << hour << ":";
        }
        if (minute < 10)
        {
            cout << "0" << minute << ":";
        }
        else
        {
            cout << minute << ":";
        }
        if (seconds < 10)
        {
            cout << "0" << seconds;
        }
        else
        {
            cout << seconds;
        }
    }
    void setSeconds()
    {
        cout<<endl<<"Enter hours:";
        cin>>hour2;
        cout<<"Enter minutes:";
        cin>>minute2;
        cout<<"Enter seconds:";
        cin>>seconds2;
        totalsec2=(hour2*3600)+(minute2*60)+(seconds2);

    }
    void getSeconds()
    {
        cout<<"Total seconds:";
        cout<<totalsec2;

    }
};

int main()
{

    Timeconverter t;
    t.setTime();
    t.getTime();
    t.setSeconds();
    t.getSeconds();
}