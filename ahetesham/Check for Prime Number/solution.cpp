#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    bool isPrime(int n) {
        int cnt = 0;
        if(n==1)return false;
        for(int i=1; i*i <=n; i++){
            if(n%i==0){
                cnt++;
                if((n/i)!=i) cnt++;
            }
        }
        if(cnt ==2) return true;
        return false;
    }
};


int main(){
    int n = 5;
    Solution s;
    cout<<s.isPrime(n);
    return 0;
}