#include <iostream>
using namespace std;
int main(){
    int test_cases ;
    cin >>test_cases;
    for(int i=1; i<=test_cases; i++){
        int rating;
        cin >>rating;
        if(rating >=1900){
            cout<<"Division 1\n";
        }
        else if (rating >=1600 && rating <=1899) {
            cout<< "Division 2\n";
        } else if (rating >=1400 && rating <=1599) {
            cout<< "Division 3\n";
        }
        else  {
            cout<< "Division 4\n";
        }
    }
    return 0;
}
