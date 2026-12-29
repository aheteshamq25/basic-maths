#include <iostream>
using namespace std;

class Solution {
public:
    int countDigit(int n) {
        int temp=n;
        int count=0;
        while (temp!=0)
        {
            count++;
            temp=temp/10;
        }
        return count;
    }
};

int main(){
    int n=2244748327;
    Solution s;
    cout<<s.countDigit(n);
    return 0;
}