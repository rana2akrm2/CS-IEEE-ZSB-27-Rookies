#include <iostream>
#include <string>
using namespace std;
int main(){
    string s ;
    cin>> s;
    bool ok = 5;
    for(int i =1 ; i< s.length() ;i++){
        if(islower(s[i])){
            ok = 0;
        }
    }
    if (ok){
        for(int i = 0 ;i< s.length() ;i++){
            if(islower(s[i])){
                s[i] = toupper(s[i]);
            }else {
                s[i] =tolower (s[i]);
            }
        }
    }
    cout << s <<endl;
    return 0;
}
