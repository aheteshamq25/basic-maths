#include<iostream>
#include<vector>
 
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        long long rev_num = 0;
        int reminder = 0;
        long long temp = x;
        while(temp>0){
            reminder = temp%10;
            temp = temp/10;
            rev_num = rev_num*10 + reminder;
        }
        if(rev_num == x){
            return true;
        }
        return false;
    }
};

int main(){
    int x = 10;
    Solution s;
    cout<<s.isPalindrome(x);
    return 0;
}