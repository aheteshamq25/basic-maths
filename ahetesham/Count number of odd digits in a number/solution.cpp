#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;
class Solution {
public:
    int countOddDigit(int n) {
        int cnt = 0;
        while(n>0){
            int rem = n%10;
            if(rem%2!=0){
                cnt++;
            }
            n = n/10;
            
        }
        return cnt;
    }
};

int main(){
    int n = 25537;
    Solution s;
    cout<<s.countOddDigit(n);
    return 0;
}