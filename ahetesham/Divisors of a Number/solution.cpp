#include<iostream>
#include<vector>
#include<unordered_map>
 
using namespace std;

class Solution {
public:
    vector<int> divisors(int n) {
        vector<int> res;

    }
};


int main(){
    int n=6;
    Solution s;
    vector<int> ans = s.divisors(n);
    for(auto it: ans){
        cout<<it<<" ";
    }
    return 0;
}