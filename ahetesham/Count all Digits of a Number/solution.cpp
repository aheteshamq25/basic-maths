#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    int countDigit(int n) {
        int cnt = 0;
        while(n>0){
            n = n/10;
            cnt++;
        }
        return cnt;
    }
};

int main(){
    Solution s;
    int n = 0;
    cout<<s.countDigit(n);
    
    return 0;
}