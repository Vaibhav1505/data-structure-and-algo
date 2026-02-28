#include<iostream>
using namespace std;

int jewelCount(string jewels,string stones){
    
    int counter=0;
    for(int i=0;i<jewels.length();i++){
        for(int j=0;j<stones.length();j++){
            if(jewels[i]==stones[j]){
                counter++;
            }
        }
    }
    return counter;
}

int main(){
    string jewels="ab";
    string stones="aaabbbbCCC";

    int result=jewelCount(jewels,stones);
    cout<<"Number of jewels are:"<<result;
}