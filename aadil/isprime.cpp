#include <iostream>
using namespace std;

class Solution {
public:
    bool isPrime(int n) {
        //your code goes here
        for(int i=2;i<n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
};

int main(){
    int n=8;
    Solution s;
    cout<<s.isPrime(n);
    return 0;
}