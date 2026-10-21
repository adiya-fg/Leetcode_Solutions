class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        //easist way is brute force
        int ans=0;
        vector<int> count(10,0);
        for(auto &data : digits) {
            count[data]++;
        }

        auto check = [&](int val) {
            vector<int> temp(10,0);
            vector<int> temp_digits;
            while(val){
                temp_digits.push_back(val%10);
                val/=10;
            }
            for(auto &data : temp_digits) {
                temp[data]++;
                if(temp[data]>count[data]) return false;
            }            
            return true;
        };

        for(int i=100; i<999; i+=2) {
            if(check(i)) ans++;
        }
        return ans;
    }
};