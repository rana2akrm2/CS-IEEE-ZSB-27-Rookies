#include <iostream>
using namespace std ;
int main(){
    int test_case ;
    cin >> test_case;
    for (int i =1 ;i<=test_case ; i++){
        char c ;
        cin >> c;
        switch (c) {
            case  'c':
            case  'o':
            case  'd':
            case  'e':
            case  'f':                                
            case  's':
            case  'r':
                cout<< "YES\n";
                break;
            default :
            cout << "No\n";      
        }
    }
    return 0;
}
