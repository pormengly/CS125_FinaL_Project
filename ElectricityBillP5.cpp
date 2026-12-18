#include <iostream>
using namespace std;
int main() {  
    double total=0.0;
    int unit;
    double income;
    double bill=0.0;


    for ( int i=1; i<=3; i++) {
        cout <<"Customer "<<i<<" unit(s) used: ";
        cin >> unit;

        
    if (unit >200) {
        bill = unit*0.2;
        total+=bill;
        cout <<"Bill: $" <<bill;
    }
    else if (unit>=101) {
        bill=unit*0.15;
        total+=bill;
         cout <<"Bill: $" <<bill<<endl;
    }
    else if (unit<=100) {
        bill=unit*0.1;
        total+=bill;
         cout <<"Bill: $" <<bill<<endl;
    }
    }
    cout <<endl<<"Total income: $"<<total;
return 0;
}