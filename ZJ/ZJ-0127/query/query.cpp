#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int n,q;
int a[N],pre[N],ans[N];
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;++i){
            ans[i]=-1e18;
            for(int l=1;l<=i;++l){
                for(int r=max(i,l+L-1);r<=l+R-1;++r){
                    if(r-l+1>=L&&r-l+1<=R)ans[i]=max(ans[i],pre[r]-pre[l-1]);
                }
            }
        }
        ull Ans=0;
        for(int i=1;i<=n;++i){
            __int128 tt=1;
            tt<<=64;
            __int128 ttt=i;
            if(ans[i]<0)tt=tt-ttt*(-ans[i])%tt;
            else tt=ttt*ans[i]%tt;
            Ans^=(ull)tt;
            cout<<ans[i]<<" ";
        }
        cout<<"\n";
        cout<<Ans<<"\n";
    }
}