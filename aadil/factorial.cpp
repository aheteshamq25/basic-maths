#include <iostream>
using namespace std;

class Solution {
public:
    int factorial(int n) {
        if (n==0||n==1)
        {
            return 1;
        }
        else{
            return n*factorial(n-1);
        }
    }
};


int main(){
    int n=5;
    Solution s;
    cout<<s.factorial(n);
    return 0;
}