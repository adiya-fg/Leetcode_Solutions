class Solution {
public:
    int minimumBuckets(string hamsters) {
        

        int ans = 0;
        int n = hamsters.size();
        std::vector<int> v(n+1,-1);

        if(hamsters[0]==hamsters[1] && hamsters[0]=='H')
            return -1;

        v[0]=0;
        if(hamsters[0]=='.')
            v[1]=0;

        for(int i=2; i<=n; i++) {
            if(hamsters[i-1]=='.') {
                v[i] = v[i-1];
                if(hamsters[i-2]=='H' && v[i-2]!=-1) {
                    if(v[i]==-1  || v[i] > v[i-2]+1){
                        v[i] = v[i-2]+1;
                    }
                }
            } else {
                if(hamsters[i-2]=='.') {
                    if(v[i-2]!=-1)
                        v[i] = v[i-2] + 1;
                    if(i> 2 && v[i-3]!=-1) {
                        if(v[i]==-1  || v[i] > v[i-3]+1){
                            v[i] = v[i-3]+1;
                        }
                    }
                }
            }
            cout<<v[i]<<" ";
        }


        return v[n];
    }
};