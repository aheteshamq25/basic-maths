#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    int GCD(int n1,int n2) {
        int gcd = 1;
        int temp = min(n1 , n2);

        for(int i =1; i<=temp; i++){
            if(n1%i==0 && n2%i==0){
                gcd = i;
            }
        }
        return gcd;
    }
};

int main(){
    Solution s;
    int n1 = 4;
    int n2 = 12;
    cout<<s.GCD(n1,n2); 
    return 0;
}