#include <iostream>
using namespace std;
int main(){
    int n;
    cin >>n ;
    
       if (n%100 <10){
           cout<<0<< n%10 <<endl;
       }if (n%100 >=10) {
           cout <<n%100<<endl;
       }    
    
    return 0;
}
