#include <iostream>
using namespace std;

class Solution {
public:
    int largestDigit(int n) {
        int curlar=0;
        int maxlar=0;
        while (n!=0)
        {
            int bs=n%10;
            if (bs>curlar)
            {
                curlar=bs;
            }
            n/=10;
            if (curlar>maxlar)
            {
                maxlar=curlar;
            }
        }
        return maxlar;
    }
};

int main(){
    int n=99;
    Solution s;
    cout<<s.largestDigit(n);
    return 0;
}