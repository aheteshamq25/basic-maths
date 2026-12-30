#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> divisors(int n) {
        vector <int> temp;
        temp.push_back(1);
        for (int i = 2; i <= n; i++)
        {
            if (n%i==0)
            {
                temp.push_back(i);
            }
            
        }
        return temp;
    }
};

int main(){
    
    return 0;
}