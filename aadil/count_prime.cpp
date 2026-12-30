#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int countPrimes(int n) {
        if (n==0||n==1)
        {
            return 0;
        }
        else{
            vector <int> temp(n,1);
            for (int i = 2; i*i < n; i++)
            {
                if (temp[i]==1)
                {
                    for (int j = 2*i; j <n; j+=i)
                    {
                        temp[j]=0;
                    }
                }
            }
            int count=0;
            for (int i = 2; i < temp.size(); i++)
            {
                if (temp[i]==1)
                {
                    count++;
                }
                
            }
            return count;
        }
    }
};
// n=12;
// 1 1 0 1 1 1 1 1 1 1 1
// 2 3 4 5 6 7 8 9 10 11 12
int main(){
    int n=10000;
    Solution s;
    cout<<s.countPrimes(n);
    return 0;
}