#include<iostream>
#include<vector>
 
using namespace std;
class Solution {
public:
    int reverse(int x) {
        int temp = x;
        int rev = 0;
        int rem = 0;

        while(temp<0){
            rem = temp %10;
            temp = temp/10;
            if(rev >INT_MAX/10 || (rev == INT_MAX/10 && rem>7)){
                return 0;
            }
            if(rev < INT_MIN/10 || (rev == INT_MIN/10 && rem<-8)){
                return 0;
            }
            rev = rev*10 + rem;
        }

        return rev;
    }
};

int main(){
    int x = -25537;
    Solution s;
    cout<<s.reverse(x);
    return 0;
}