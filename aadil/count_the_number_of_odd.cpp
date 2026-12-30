#include <iostream>
using namespace std;

class Solution {
public:
    int countOddDigit(int n) {
        int temp=n;
        int count=0;
        while (temp!=0)
        {
            int num=temp%10;
            if (num%2!=0)
            {
                count++;
            }
            temp=temp/10;
        }
        return count;
    }
};

int main(){
    int n=5498938;
    Solution s;
    cout<<s.countOddDigit(n);
    return 0;
}