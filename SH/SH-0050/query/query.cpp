#include<bits/stdc++.h>
#define pb push_back
#define mkp make_pair
#define all(x) x.begin(),x.end()
using namespace std;
typedef long long ll; const ll linf=1e18;
const int N=1000009,inf=1e9,mod=998244353;//别忘了改模数
typedef unsigned long long ull;
ll s[N];
int a[N],n,q;
int l[N],r[N];
ll ans[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    bool tag=1;
    int tag2=0;
    // cout<<a[n]<<"\n";
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l[i]>>r[i];
        // cout<<n<<"\n";
        if(n<=3000){
            // cout<<"nb\n";
            ull res=0;
            for(int o=1;o<=n;o++) ans[o]=-linf;
            for(int o=1;o<=n;o++){
                ll ret=-linf;
                for(int p=min(o+r[i]-1,n);p>=o;p--){
                    if(p>=o+l[i]-1){
                        ll x=s[p]-s[o-1];
                        ret=max(ret,x);
                    }
                    ans[p]=max(ans[p],ret);
                }
            }
            for(int o=1;o<=n;o++){
                res^=((ull)ans[o]*o);
            }
            cout<<res<<"\n";
        }
        tag&=(l[i]==r[i]);
        tag2=max(tag2,r[i]);
    }
    if(n<=3000) return 0;
    if(tag){
        for(int i=1;i<=q;i++){
            vector<ll> ret(n+1);
            for(int j=1;j+l[i]-1<=n;j++){
                ret[j]=(s[j+l[i]-1]-s[j-1]);
            }
            for(int j=n-l[i]+2;j<=n;j++) ret[j]=-linf;
            // cout<<"\n";
            ull ans=0;
            deque<ll> dq;
            for(int j=1;j<=n;j++){
                while(!dq.empty()&&j-l[i]>=dq.front()) dq.pop_front();
                while(!dq.empty()&&ret[dq.back()]<ret[j]) dq.pop_back();
                dq.push_back(j);
                // cout<<"!"<<ret[dq.front()]<<"\n";
                ans^=(ull)j*ret[dq.front()];
            }
            cout<<ans<<"\n";
        }
        return 0;
    }
    return 0;
}
