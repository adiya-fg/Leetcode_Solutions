#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <cstring>
#include <string>
#include <set>
#include <climits>
#include <queue>
#include <map>
#include <unordered_map>

#define N 1000000

using namespace std;

int main(){

    int n, l0, b; 
    cin>>n>>l0>>b;

    //std::vector<vector<int>> agents;
    int temp = n;
    while(temp--){
        std::vector<int> agent(4,0);
        int count = 4;
        int index = 0;
        while(count--)
            cin>>agent[index++];
        //agents.push_back(agent);
    }
    
    // read matrix.
    ///std::vector<vector<double>> s(n,vector<double>(n,0));
    for(int i=0; i<=n; i++) {
        for(int j=0; j<n; j++) {
            //cin>>s[i][j];
            cin>>temp;
        }
    }

    //std::vector<vector<double>> r(n,vector<double>(n,0));
    for(int i=0; i<=n; i++) {
        for(int j=0; j<n; j++) {
            //cin>>r[i][j];
            cin>>temp;
        }
    }

    vector<vector<int>> m_data; 
    vector<vector<int>> q; 

    int m; cin>>m;
    temp = m;
    while(temp--){
        int u, v; cin>>u>>v;
        //m_data.push_back({u,v});
    }

    temp = n;
    while( temp-- ) {
        int l, r; cin>>l>>r;
        //q.push_back({l,r});
    }
    
    for(int i=1; i<=n; i++)
        cout<<i<<" ";
    return 0;
}
