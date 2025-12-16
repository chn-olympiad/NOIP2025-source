#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pll;
const int N=50005;
int a[N];
ll sum[N],ans[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i],ans[i]=-1e18;
    int q;
    cin>>q;
    while(q--){
        int ql,qr;
        cin>>ql>>qr;
        for(int l=1;l<=n-ql+1;++l){
            int r1=l+ql-1,r2=min(l+qr-1,n);
            ll mx=-1e18;
            for(int k=r2;k>=r1;--k){
                mx=max(mx,sum[k]-sum[l-1]);
                ans[k]=max(ans[k],mx);
            }
            for(int k=r1-1;k>=l;--k)ans[k]=max(ans[k],mx);
        }
        ull res=0;
        for(int i=1;i<=n;i++){
            //cout<<ans[i]<<" ";
            res^=(1ull*i*ans[i]);
            ans[i]=-1e18;
        }
        cout<<res<<"\n";
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
