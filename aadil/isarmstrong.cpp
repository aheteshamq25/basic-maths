#include <iostream>
#include <math.h>
using namespace std;

class Solution
{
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
    int intPow(int base, int exp) {
        int result = 1;
        for (int i = 0; i < exp; i++) {
            result *= base;
        }
        return result;
    }
    bool isArmstrong(int n)
    {
        int x=countDigit(n);
        if (x==1)
        {
            return true;
        }
        else if(x==2){
            return false;
        }
        else{
            int temp=n;
            int arm=0;
            while (n!=0)
            {
                int digit=n%10;
                arm=arm+intPow(digit,x);
                n/=10;
            }
            return temp==arm;
        }
    }
};

int main()
{
    int n=1634;
    Solution s;
    cout<<s.isArmstrong(n);
    return 0;
}