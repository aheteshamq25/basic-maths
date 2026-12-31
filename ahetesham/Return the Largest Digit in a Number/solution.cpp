#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    int largestDigit(int n) {
        long long temp = n;
        int max_num = 0;
        int reminder = 0;
        while(temp !=0){
            reminder = temp%10;
            temp = temp/10;
            max_num = max(max_num , reminder);
        }
        return max_num;
    }
};

int main(){
    int n = 295;
    Solution s;
    cout<<s.largestDigit(n);
    return 0;
}