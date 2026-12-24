class Solution {
public:
    int minOperations(vector<int>& nums) {
        int ans = -1;
        // check first whether it is possible to sort.
        int n = nums.size();
        int targetIndex = 0;
        bool reverseIt=false;


        auto checkIt = [&](vector<int>& temp) {
            for(int i=0; i<n; i++)
                if(temp[i]!=i) return false;
            return true;
        };

        int mx = 0;

        for(int i=0; i<n; i++) {
            if(mx > nums[i]) {
                reverseIt = true;
            }
            if(nums[i]==0) {
                targetIndex = i;
            }
            mx = max(mx,nums[i]);
        }

        int totalSteps = 0;

        if(checkIt(nums)){
            ans = totalSteps;
            return ans;
        }


        vector<int> temp;
        for(int i=targetIndex; i<n; i++) {
            temp.push_back(nums[i]);
        }
        for(int i=0; i<targetIndex; i++) {
            temp.push_back(nums[i]);
            totalSteps++;
        }        


        if(checkIt(temp)){
            ans = totalSteps;

        }


        //move zero into right size.
        totalSteps = 0;
        temp.clear();
        for(int i=targetIndex+1; i<n; i++) {
            temp.push_back(nums[i]);
        }
        for(int i=0; i<=targetIndex; i++) {
            temp.push_back(nums[i]);
            totalSteps++;
        }   
        //now reverse it.
        totalSteps++;
        reverse(temp.begin(),temp.end());
        if(checkIt(temp)) {
            ans = totalSteps;
        }


        //second option is reverse it and shift.
        totalSteps = 1;
        reverse(nums.begin(),nums.end());

        //please update targetIndex;
        for(int i=0; i<n; i++) {
            if(nums[i]==0) {
                targetIndex = i;
            }
        }

        if(!checkIt(nums)) {
            temp.clear();
            for(int i=targetIndex; i<n; i++) {
                temp.push_back(nums[i]);
            }
            for(int i=0; i<targetIndex; i++) {
                temp.push_back(nums[i]);
                totalSteps++;
            }   
        } else temp = nums;

        if(checkIt(temp)) {
            if(ans==-1 || ans>totalSteps)
                ans = totalSteps;
        }

        //check special case:
        reverse(nums.begin(),nums.end());
        for(int i=0; i<n; i++) {
            if(nums[i]==0) {
                targetIndex = i;
            }
            cout<<nums[i]<<" ";
        }

        totalSteps = 2;
        bool check = true;
        int additional=0;
        for(int i=targetIndex; i<n; i++) {
            if(nums[i]!=i-targetIndex) {
                check = false;
            }
            totalSteps++;
            additional++;
        }

        for(int i=0; i<targetIndex; i++) {
            if(nums[i]!=additional+i) {
                check = false;
            }
        }

        cout<<endl;
        cout<<check<<endl;
        if(check) {
            if(ans==-1 || ans>totalSteps)
                ans = totalSteps;
        }
        return ans;
    }
};
/*
1 2 3 4 0 
0
*/

