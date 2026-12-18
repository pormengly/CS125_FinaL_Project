#include <iostream>
using namespace std;
int main() {  
    double dailytemp;
    int hotday=0;

    for ( int i=1; i<=5; i++) {
        cout <<"Day "<<i<<" temperature (`c): ";
        cin>> dailytemp;

        if (dailytemp>=35) {
             hotday++;
            cout <<"Very hot - stay indoors." <<endl;
        }
        else if (dailytemp>=30) {
             hotday++;
            cout <<"Hot - drink plenty of water."<<endl;
        }
        else if (dailytemp>=20) {
            cout <<"Nice weather - enjoy your day."<<endl;
        }
        else if (dailytemp<20) {
            cout<<"Cool - wear a jacket."<<endl;
        }
    }
    cout <<"Number of hot day(s): "<< hotday;
return 0;
}