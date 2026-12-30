#include <iostream>
#include <climits>
using namespace std;

class Solution
{
public:
    int reverse(int x)
    {
        int num = 0;
        while (x != 0)
        {
            int digit = x % 10;
            x /= 10;
            if (num > INT_MAX / 10 || (num == INT_MAX / 10 && digit > 7))
            {
                return 0;
            }
            if (num < INT_MIN / 10 || (num == INT_MIN / 10 && digit < -8))
            {
                return 0;
            }
            num = num * 10 + (digit);
        }
        return num;
    }
    bool ispalindrome(int x)
    {
        if (x<0)
        {
            return false;
        }
        
        if (x==reverse(x))
        {
            return true;
        }
        else{
            return false;
        }
    }
};

int main()
{
    int x=-323;
    Solution s;
    cout<<s.ispalindrome(x);
    return 0;
}