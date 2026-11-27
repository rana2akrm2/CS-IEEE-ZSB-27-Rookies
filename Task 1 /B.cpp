#include <iostream>
using namespace std;
int main(){
    int n;
    cin >>n; 
    int solved_prpbems =0;
    for(int i=1 ;i<=n ;i++){
        int petya ,vasya ,tonya ;
        cin >> petya >>vasya >>tonya ;
        if (petya +vasya +tonya >=2) {
            solved_prpbems++;
        }
    }
    cout<< solved_prpbems;
    return 0;
}
