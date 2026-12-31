#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum = 0;
        int temp = num/2;

        while(temp >0){
            if(num %temp == 0){
                sum += temp;
            }
            temp--;
        }
        if(sum == num){
            return true;
        }
        return false;
    }
};

int main(){
    int num = 28;
    Solution s;
    cout<<s.checkPerfectNumber(num);
    return 0;
}
