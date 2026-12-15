#include<iostream>
using namespace std;

int main(){
    int i, even = 0, odd = 0;
    
    while( true) {
        cout << "Enter an integer: ";
        cin >> i;
        if(i==0) {
            break;
        }
        if(i%2==0){
            even++;
        }
        else {
            odd++;
        }
        
    }
    cout << "#Even numbers = " << even << "\n";
    cout << "#Odd numbers = " << odd << "\n";
    return 0;
}
