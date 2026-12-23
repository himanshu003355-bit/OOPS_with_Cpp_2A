#include <iostream>
using namespace std;
int main(){
    vector<int> attendance = {80,95,70,75,85};
    for (auto i:attendance){
        if (i>=75){
            cout<<i<<" ";
        }
    }
    return 0;

}