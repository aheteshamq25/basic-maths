#include<iostream>
#include<vector>
#include<cmath>
 
using namespace std;

class Solution {
public:
    bool isArmstrong(int n) {
        int temp = n;
        int cnt = 0;
        while (temp!=0){
            temp = temp/10;
            cnt++;
        }
        int sum =0;
        temp = n;
        for(int i =0;i<cnt; i++){
            int rem = temp%10;
            temp = temp/10;
            int power = pow(rem ,cnt);
            sum += power;
        }
        if(sum == n){
            return true;
        }

        return false;

    }
};

int main(){
    int n = 153;
    Solution s;
    cout<<s.isArmstrong(n);
    return 0;
}