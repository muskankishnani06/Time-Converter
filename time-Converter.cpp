#include <iostream>
using namespace std;

class TimeConverter {
public:
    
    int totalSeconds;
    
    void secondsToHMS() {
      
        cout << "Enter total seconds: ";
        cin >> totalSeconds;

        int hours   = totalSeconds / 3600;
        int minutes = (totalSeconds % 3600) / 60;
        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS => " << hours << ":";
        
        if (minutes < 10) 
            
        cout << "0";
        cout << minutes << ":";
        
        
        if (seconds < 10)
        
        cout << "0";
        cout << seconds << endl;
    }

    void hmsToSeconds() {
        
        int hours, minutes, seconds;
        
        cout << "Enter hours: ";
        cin >> hours;
        cout << "Enter minutes: ";
        cin >> minutes;
        cout << "Enter seconds: ";
        cin >> seconds;

        int totalSeconds = (hours * 3600) + (minutes * 60) + seconds;
        cout << "Total seconds: " << totalSeconds << endl;
        
    }
};

int main() {
    
    
    TimeConverter tc;
    
    cout << "---------- seconds to hours ---------"<< endl;

        tc.secondsToHMS();

    cout << "-----------hours to seconds---------" << endl;
        tc.hmsToSeconds();
    

    return 0;
}