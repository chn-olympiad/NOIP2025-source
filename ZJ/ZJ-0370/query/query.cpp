#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=2e5+5;

bool MBE;//-----------------------------------------

int n,Q,ql,qr;
ll a[N];

ll tr[N<<2];
inline int lowbit(int x){return x&(-x);}
ll query(int x){
    ll res=0;
    for(;x;x-=lowbit(x)) res+=tr[x];
    return res;
}
void add(int x,ll val){
    for(;x<=n;x+=lowbit(x)) tr[x]+=val;
}

void solve(){
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],add(i,a[i]);
    cin>>Q;
    while(Q--){
        cin>>ql>>qr;
        ull ans=0;
        for(int i=1;i<=n;i++){
            ll now=-1e18;
            for(int len=ql;len<=qr;len++){
                for(int j=len;j<=n;j++){
                    int l=j-len+1,r=j;
                    // cout<<l<<" "<<r<<"\n";
                    if(i>=l&&i<=r) now=max(now,query(r)-query(l-1));
                }
            }
            ans=ans^(i*1ull*now);
        }
        cout<<ans<<"\n";
    }
}

bool MED;//-----------------------------------------

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int _T=1;
    // cin>>_T;
    while(_T--) solve();
    return 0;
}