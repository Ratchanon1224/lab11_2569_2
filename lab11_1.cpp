// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;
int main(){
    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    cin.get();
    cin.get();
    srand(time(0));
    int x = rand();
    string ans ="";
    if(x % 9 == 0)ans = "A";
        if(x % 9 == 1)ans = "B+";
            if(x % 9 == 2)ans = "B";
                if(x % 9 == 3)ans = "C+";
                    if(x % 9 == 4)ans = "C";
                        if(x % 9 == 5)ans = "D+";
                            if(x % 9 == 6)ans = "D";
                              if(x % 9 == 7)ans = "W";
                                if(x % 9 == 8)ans = "F";
    cout<<"You will get "<<ans<<" in this 261102.";
}