#include<bits/stdc++.h>
using namespace std;
const int N=3e3+7;
int n,q,hd[N],tl[N];
using ll=long long;
using ull=unsigned long long;
ll a[N],sum[N],pmax[N][N],que[N][N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>n>>q;
    for(int i=1;i<=n;++i)
        cin>>a[i];
    for(int i=1;i<=n;++i)
        hd[i]=1;
    for(int i=1;i<=n;++i)
        sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;++i){
        for(int j=1;j<=n;++j){
            while(tl[j]>=hd[j]&&que[j][hd[j]]+j-1<i)
                ++hd[j];
            while(tl[j]>=hd[j]&&sum[i+j-1]-sum[i-1]>sum[que[j][tl[j]]+j-1]-sum[que[j][tl[j]]-1])
                --tl[j];
            que[j][++tl[j]]=i;
            if(hd[j]<=tl[j])
                pmax[i][j]=sum[que[j][hd[j]]+j-1]-sum[que[j][hd[j]]-1];
            else
                pmax[i][j]=-1e18;
        }
    }
    while(q--){
        int L,R;
        cin>>L>>R;
        ull ans=0;
        for(int i=1;i<=n;++i){
            ll qmax=-1e18;
            for(int j=L;j<=R;++j)
                qmax=max(qmax,pmax[i][j]);
            ans=ans^(((ull)i)*((ull)qmax));
        }
        cout<<ans<<'\n';
    }
    return 0;
}