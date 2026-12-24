class Solution {
public:
    int minMoves2(vector<int>& nums) {
        sort(nums.begin(),nums.end());


        int n = nums.size();
        int mn = nums[0];
        int mx = nums[0];
        
        long long sum = nums[0];
        for(int i=1; i<n; i++) {
            mn = min(mn,nums[i]);
            mx = max(mx,nums[i]);
            sum += nums[i];
        }      
        long long mid = mn + (mx-mn)/2;

        long long ans1=0;
        for(int i=0; i<n; i++) {
            ans1 += fabs(nums[i]-mid);
       } 
        long long  ans2=0;
        mid++;
        for(int i=0; i<n; i++) {
            ans2 += fabs(nums[i]-mid);
       }    
        long long  ans3=0;
        mid-=2;
        for(int i=0; i<n; i++) {
            ans3 += fabs(nums[i]-mid);
       }               
        
        long long ans = min(ans1,min(ans2,ans3));

        for(int i=-100; i<100; i++) {
            long long  ans4=0;
            long long  mid1 = mid + i;
            for(int j=0; j<n; j++) {
                ans4 += fabs(nums[j]-mid1);
           }            
           ans = min(ans,ans4);
        }

        for(int i=-100; i<100; i++) {
            long long  ans4=0;
            long long  mid1 = n/2 + i;
            if(mid1< 0 || mid1>=n) continue;
            for(int j=0; j<n; j++) {
                ans4 += fabs(nums[j]-nums[mid1]);
           }            
           ans = min(ans,ans4);
        }
        return ans;
    }
};