#define N 400001

class Solver {
private:
    struct SegmentTree {
        public:
        long long sum;
        int cnt;
        SegmentTree(){
            sum=0;
            cnt=0;
        }
    };
    SegmentTree tp[N];    

public:
    Solver(){
        //tp.assign(N,SegmentTree());
    }
    void update(int u,int L, int R, int l, int r) {
        if(l>R || r<L) return;
        if(l<=L && R<=r) {
            tp[u].cnt += 1;
            return ;
        }
        //cout<<u<<endl;
        tp[u].sum += tp[u].cnt*(R-L+1);
        tp[2*u+1].cnt += tp[u].cnt;
        tp[2*u+2].cnt += tp[u].cnt;
        tp[u].sum += (r-l+1);
        tp[u].cnt = 0;
        int mid = (L+R)/2;
        if(r<=mid)
            update(2*u+1,L,mid,l,r);
        else { 
            if(l>mid)
                update(2*u+2,mid+1,R,l,r);
            else {
                update(2*u+1,L,mid,l,mid);
                update(2*u+2,mid+1,R,mid+1,r);
                }
            }
    }

    long long sum(int u,int L, int R, int l, int r) {
        if(l>R || r<L) return 0;
        if(l<=L && R<=r) {
            return tp[u].sum + tp[u].cnt*(R-L+1);
        }
        tp[u].sum += tp[u].cnt*(R-L+1);
        tp[2*u+1].cnt += tp[u].cnt;
        tp[2*u+2].cnt += tp[u].cnt;
        tp[u].cnt = 0;
        int mid = (L+R)/2;
        if(r<=mid)
            return sum(2*u+1,L,mid,l,r);
        else { 
            if(l>mid)
                return sum(2*u+2,mid+1,R,l,r);
            else {
                return sum(2*u+1,L,mid,l,mid)+sum(2*u+2,mid+1,R,mid+1,r);
                }
            }
    }
};

class Solution {
public:
    long long appealSum(string s) {
       int n = s.size();
       vector<int> lastIndex(26,-1);
       Solver root;
       long long ans = 0;

       for(int i=0; i<n; i++) {
            int index = lastIndex[s[i]-'a'];
            root.update(0,0,n-1,index+1,i); 
            ans += root.sum(0,0,n-1,0,i); 
            //cout<<i<<" : "<<ans<<endl;
            lastIndex[s[i]-'a'] = i;
       }
       return ans;
    }
};