#include<iostream>
using namespace std;

void buildingSameNumberHalfPyramid(int number){
    for (int i = 1; i <= number; i++){
        for (int j=number; j<=i;j++){
            cout<<"*"<<"";
        }
        cout<<endl;
    }
    
    
    
}

int main(){
buildingSameNumberHalfPyramid(5);
}