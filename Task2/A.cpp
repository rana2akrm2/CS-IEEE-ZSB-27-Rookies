#include <iostream>
using namespace std;
int main(){
    int t;
    cin>> t;
    for(int i =0 ;i<t ;i++){
        
        int n ;
        string s ;
        cin >>n>>s ;
        int ballons = n;
        for(int j =0 ; j<n ;j++){
            if (s.find(s[j]) == j){
                ballons++;
            }
        }
        cout << ballons <<endl;
    }
    return 0;
}

