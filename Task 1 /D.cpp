#include <iostream>
using namespace std;
int main(){
    int t;
    cin >>t; 
    for(int i=1 ;i<=t ;i++){
        int a , b , c;
        cin>> a>>b>>c;
        if (a+b ==c || a+c ==b ||b+c ==a){
            cout <<"yes"<<endl;
        }else {
            cout << "No"<<endl;
        }
    }
    return 0;
}
