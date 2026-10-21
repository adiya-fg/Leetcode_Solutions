class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int ans=-1;
        int n = arr.size();

        vector<int> sum(n+1,0),mp(n+1,-1);
        int i =1;
        for(auto &val : arr) {
            sum[i]=sum[i-1]+val;
            i++;
        }

        for(int i=1; i<=n; i++) {
            int s = 1, f = i;
            while(s<=f){
                int mid = (s+f)/2;
                if((sum[i]-sum[mid-1])<target) {
                    f = mid - 1;
                } else {
                    s = mid + 1;
                }
            }
            if(f>0 && (sum[i]-sum[f-1])==target) {
                //shortest
                int tempAns = i - f + 1;
                if(mp[i]==-1 || mp[i]>tempAns) {
                    mp[i] = tempAns;
                } 
                if(mp[f-1]!=-1) {
                    tempAns = mp[i] + mp[f-1];
                    if(ans==-1 || ans>tempAns)
                        ans =  tempAns;
                }
             }
             if(mp[i]==-1 || (mp[i]>mp[i-1] && mp[i-1]!=-1))
                mp[i]=mp[i-1];

             cout<<i<<" : "<<mp[i]<<endl;
        }

        return ans;
    }
};