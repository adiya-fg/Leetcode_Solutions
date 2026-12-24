class Solution {
public:
    int nthUglyNumber(int n, int a1, int b, int c) {
        std::vector<int> v;
        v.push_back(a1);
        v.push_back(b);
        v.push_back(c);
        sort(v.begin(),v.end());

        vector<long long> a;
        a.push_back(v[0]);
        if(v[1]%v[0]!=0)
            a.push_back(v[1]);
        if(v[2]%v[0]!=0 &&  v[2]%v[1]!=0)
            a.push_back(v[2]);        
            
        long long s = 0, f = LLONG_MAX;
        cout<<a.size()<<endl;

        while(s<=f){
            long long mid = (s+f)>>1;
            long long total = 0; //mid/a+mid/b+mid/c-(mid/(a*b)+mid/(a*c)+mid/(b*c))+(mid/(a*b*c));

            for(int i=0; i<a.size(); i++) {
                long long subtotal=0;
                if(i==0) {
                    for(int j=0; j<a.size(); j++)
                        subtotal += mid/a[j];
                }
                if(i==1) {
                    for(int j=0; j<a.size()-1; j++)
                        subtotal += mid/((a[j]*a[j+1])/__gcd(a[j],a[j+1]));
                    if(a.size()>2)
                        subtotal += mid/((a[0]*a[a.size()-1])/__gcd(a[0],a[a.size()-1]));
                }
                if(i==2) {
                        subtotal += mid/((a[0]*a[1]*a[2])/__gcd(__gcd(a[0],a[1]),a[2]));
                }
                if(i%2==0) total += subtotal;
                else total -= subtotal;
            }
            if(total<n)
                s=mid+1;
            else
                f=mid-1;
        }
        return s;
    }
};