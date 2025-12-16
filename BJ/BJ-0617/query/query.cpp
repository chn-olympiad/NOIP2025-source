#include<bits/stdc++.h>
using namespace std; using LL=int64_t; using LD=long double;
#define f(i,a,b) for(int i=(a),E##i=(b);i<=E##i;++i)
#define fr(i,a,b) for(int i=(a),E##i=(b);i>=E##i;--i)
#define fu(i,a,b) for(int i=(a),E##i=(b);i<E##i;++i)
#define endl '\n'
constexpr LL LINF=0x3f3f3f3f3f3f3f3f;
constexpr int INF=0x3f3f3f3f;
auto freo(string name){
    string in=name+".in";
    string out=name+".out";
    return make_pair(
        freopen(in.c_str(),"r",stdin),
        freopen(out.c_str(),"w",stdout)
    );
}
signed main(){
    freo("query");
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int n;cin>>n;
    vector<int>a(n+1);f(i,1,n)cin>>a[i];
    vector<LL>sum(n+1);f(i,1,n)sum[i]=sum[i-1]+a[i];
    int q;cin>>q;while(q--){
        int L,R;cin>>L>>R;
        vector<LL>res(n+1,-LINF);
        if(L==R){
            int k=L;
            vector<LL>val(n+1);
            f(i,k,n)val[i]=sum[i]-sum[i-k];
            deque<int>dq;
            fr(i,n,1){
                if(i>=k){
                    while(!dq.empty()&&val[dq.back()]<=val[i])dq.pop_back();
                    dq.emplace_back(i);
                }
                if(dq.front()==i+k)dq.pop_front();
                res[i]=val[dq.front()];
            }
        }else{
            f(l,1,n){
                LL mx=-LINF;
                fr(r,min(n,l+R-1),l+L-1){
                    mx=max(mx,sum[r]-sum[l-1]);
                    res[r]=max(res[r],mx);
                }
                fu(i,l,l+L-1)res[i]=max(res[i],mx);
            }
        }
        unsigned long long xr=0;f(i,1,n){
            auto val=(unsigned long long)(res[i])*i;
            xr^=val;
        }
        cout<<xr<<endl;
    }
}