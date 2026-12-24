#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>

#define N 300000

using namespace std;

int n; 
vector<int> nums, target;

void dfs(vector<vector<int>> cur) {
    for(int i=0; i<n-1; i++) {
        vector<int> temp = cur;  
        for(int j=0; j<n; j++)
            temp[i][j] = temp[i-1][j]+temp[i+1][j]-temp[i][j];
        dfs(temp); 
    }
    count++;
    if(cout>100) return ;
    for(int i=1; i<n-1; i++) {
        vector<int> temp = cur;  
        for(int j=0; j<n; j++)
            temp[i][j] = temp[i-1][j]+temp[i+1][j]-temp[i][j];
        dfs(temp); 
    }
}
int main(){

    cin>>n;

    nums.assign(n,0);
    target.assign(n,0);
    
    vector<vector<int>> cur(n,vector<int>(n,0));

    for(int i=0; i<n; i++) {
        cin>>nums[i];
        cur[i][i]=1;
    }
    for(int i=0; i<n; i++)
        cin>>target[i];


    dfs(cur);

    return 0;
}


