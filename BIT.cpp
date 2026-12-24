#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <map>

#define N 300000

using namespace std;

struct Query{
    int l;
    int r;
    int id;
    // Sort queries by their right endpoint (R)
    bool operator<(const Query& other) const {
        return r < other.r;
    }
};



int main(){
    int n; cin>>n;
    std::vector<int> nums(n+1,0);
    for(int i=1; i<=n; i++) {
        cin>>nums[i];
    }
    
    FenwickTree bit(n);

    int q; cin>>q;

    vector<Query> queries(q);

    int index = 0; 
    int temp = q;

    while(temp--){
        int l, r; cin>>l>>r;
        queries[index].l = l;
        queries[index].r = r;
        queries[index].id = index++;
    }

    auto cmp = [&](Query a, Query b){
        if(a.r==b.r) return (a.l<b.l);
        else return (a.r<b.r);
    };

    sort(queries.begin(),queries.end());

    vector<int> ans(q);

    map<int,int>lastOccurence;
    int currentR=0;
    for(Query &val : queries) {
        int r = val.r;
        while(currentR < r){
            currentR++;
            if(lastOccurence.count(nums[currentR])) 
                bit.update(lastOccurence[nums[currentR]],-1);
            bit.update(currentR,1);
            lastOccurence[nums[currentR]] = currentR;
        }
        ans[val.id] = bit.sum(val.r)-bit.sum(val.l-1);
    }

    for(auto &val : ans) {
        cout<<val<<endl;
    }

    return 0;
}