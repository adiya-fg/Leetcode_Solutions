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

#define MID 1000000

using namespace std;

//answer
long long ans=0;
std::vector<vector<int>> v(MID,vector<int>{}), dp(MID,vector<int>{});
//storage
vector<int> all_pos;
unordered_map<int,bool> mp;
long long x;

long long query(long long limit){
    // iterate through all possible values within MID;
    long long res = 0;
    for(int i=0; i<all_pos.size(); i++) {
        if(all_pos[i]==0) continue;
        //cout<<all_pos[i]<<endl;
        long long current = 1LL*all_pos[i]*MID;
        int target_mod = (x - (current%x))%x;
        long long remained = limit - current;
        // there is would be no answer for the following case: 
        if(remained<0) break;
        int s, f;
        // if the zero digit is approved.
        if(mp[0]==true) {
            s = 0, f = v[target_mod].size()-1;
            while(s<=f){
                int mid = (s+f)>>1;
                if((long long)v[target_mod][mid]>remained)
                    f = mid - 1;
                else 
                    s = mid + 1;
            }
            res += 1LL*s;
            //cout<<"isshe "<<current<<" : "<<res<<" : "<<v[target_mod].size()<<endl;
        } else {
            s = 0, f = dp[target_mod].size()-1;
            while(s<=f){
                int mid = (s+f)>>1;
                if((long long)dp[target_mod][mid]>remained)
                    f = mid - 1;
                else 
                    s = mid + 1;
            }
            res += 1LL*s;
        }
        //cout<<limit<<" : "<<res<<endl;
    }
    //cout<<limit<<" : "<<res<<endl;
    return res;
}

int main(){
    long long a,b; cin>>x>>a>>b;    
    string str; cin>>str;

    mp.clear();
    all_pos.clear();

    vector<int> all_digits;
    for(char chr: str) {
        mp[chr-'0']=true;
        all_digits.push_back(chr-'0');
    }

    sort(all_digits.begin(),all_digits.end());


    // Part 1
    if(x>=MID) {
        long long cur = x;
        while(cur<a) {
            cur+=x;
        }
        while(cur<=b){
            //check it is digis is consits of given digits.
            long long temp = cur;
            bool ok = true;
            while(temp>0){
                if(mp[temp%10]==false) {
                    ok = false; 
                    break;
                }
                temp/=10;
            }
            if(ok) ans++;
            cur += x;
        }
    } else {

        // Part 2
        // pre computing.

        // for(int i=0; i<MID; i++) {
        //     bool ok = true;
        //     long long temp = i;
        //     while(temp>0){
        //         if(mp[temp%10]==false) {
        //             ok = false; break;
        //         }
        //         temp/=10;
        //     }
        //     if(ok) {
        //         v[i%x].push_back(i);
        //         if(i>=a && i<=b && i%x==0) 
        //             ans++;
        //         all_pos.push_back(i);
        //         if(i>=100000)
        //             dp[i%x].push_back(i);
        //     }           
        // }
        //improve it
        //dfs(i); //10^7-to 10^6
        int n = all_digits.size(), val;
        if(mp[0]==true)
            v[0].push_back(0);

        for(int i6=0; i6<n; i6++) {
            if(all_digits[i6]==0) continue; //skip it.
            val = all_digits[i6];
            v[val%x].push_back(val);
            all_pos.push_back(val);
            if(val>=a && val<=b && val%x==0) ans++; 
            //cout<<val<<endl;
        }

        for(int i5=0; i5<n; i5++) {
            if(all_digits[i5]==0) continue; //skip it.
            for(int i6=0; i6<n; i6++) {
                val = all_digits[i5]*10 + all_digits[i6];
                v[val%x].push_back(val);
                all_pos.push_back(val);
                if(val>=a && val<=b && val%x==0) ans++; 
                //cout<<val<<endl;
            }
        }

        for(int i4=0; i4<n; i4++) {
            if(all_digits[i4]==0) continue; //skip it.
            for(int i5=0; i5<n; i5++) {
                for(int i6=0; i6<n; i6++) {
                    val = all_digits[i4]*100 + all_digits[i5]*10 + all_digits[i6];
                    v[val%x].push_back(val);
                    all_pos.push_back(val);
                    if(val>=a && val<=b && val%x==0) ans++; 
                }
            }
        }

        for(int i3=0; i3<n; i3++) {
            if(all_digits[i3]==0) continue; //skip it.
            for(int i4=0; i4<n; i4++) {
                for(int i5=0; i5<n; i5++) {
                    for(int i6=0; i6<n; i6++) {
                        val = all_digits[i3]*1000 + all_digits[i4]*100 + all_digits[i5]*10 + all_digits[i6];
                        v[val%x].push_back(val);
                        all_pos.push_back(val);
                        if(val>=a && val<=b && val%x==0) ans++; 
                    }
                }
            }
        }   

        for(int i2=0; i2<n; i2++) {
            if(all_digits[i2]==0) continue; //skip it.
            for(int i3=0; i3<n; i3++) {
                for(int i4=0; i4<n; i4++) {
                    for(int i5=0; i5<n; i5++) {
                        for(int i6=0; i6<n; i6++) {
                            val = all_digits[i2]*10000 +
                            all_digits[i3]*1000 + all_digits[i4]*100 + all_digits[i5]*10 + all_digits[i6];
                            v[val%x].push_back(val);
                            all_pos.push_back(val);
                            if(val>=a && val<=b && val%x==0) ans++; 
                        }
                    }
                }
            }    
        } 

        // make a number that has 6 digits
        for(int i1=0; i1<n; i1++) {
            if(all_digits[i1]==0) continue; //skip it.
            for(int i2=0; i2<n; i2++) {
                for(int i3=0; i3<n; i3++) {
                    for(int i4=0; i4<n; i4++) {
                        for(int i5=0; i5<n; i5++) {
                            for(int i6=0; i6<n; i6++) {
                                val = all_digits[i1]*100000 + all_digits[i2]*10000 +
                                all_digits[i3]*1000 + all_digits[i4]*100 + all_digits[i5]*10 + all_digits[i6];
                                v[val%x].push_back(val);
                                all_pos.push_back(val);
                                dp[val%x].push_back(val);
                                if(val>=a && val<=b && val%x==0) ans++; 
                            }
                        }
                    }
                }    
            }    
        }

        //cout<<ans<<endl;
        ans += (query(b)-query(a-1));
    }
    cout<<ans<<endl;
    return 0;
}
