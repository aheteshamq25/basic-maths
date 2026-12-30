#include <iostream>
using namespace std;

class Solution
{
public:
    int LCM(int n1, int n2)
    {
        int max = (n1 > n2) ? n1 : n2;
        int min = (n1 < n2) ? n1 : n2;
        for (int i = 1; i <= min; i++)
        {
            int num = max * i;
            if (num % min == 0)
            {
                return num;
            }
        }
    }
};

int main()
{
    int n1 = 4;
    int n2 = 6;
    Solution s;
    cout << s.LCM(n1,n2);
    return 0;
}