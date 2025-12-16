#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=3e3+5;
int n,a[N],q,L[N],R[N],ans[N][N],sum[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
        for(int i=1;i<=n;++i){
        for(int j=1;j<=n;++j){
            ans[i][j]=-1e18;
        }}
        for(int len=1;len<=n;++len){
            for(int l=1,r=len;r<=n;++l,++r){
                for(int j=l;j<=r;++j){
                    ans[len][j]=max(ans[len][j],sum[r]-sum[l-1]);
                }
            }
        }
    cin>>q;
    for(int i=1;i<=q;++i){
        cin>>L[i]>>R[i];
        // for(int j=1;j<=n;++j){
        //     ans[j]=-1e18;
        // }
        // for(int len=L[i];len<=R[i];++len){
        //     for(int l=1,r=len;r<=n;++l,++r){
        //         for(int j=l;j<=r;++j){
        //             ans[j]=max(ans[j],sum[r]-sum[l-1]);
        //         }
        //     }
        // }
        ull res=0;
        for(int j=1;j<=n;++j){
            int cur=-1e18;
            for(int k=L[i];k<=R[i];++k){
                cur=max(cur,ans[k][j]);
            }
            res^=(ull)j*cur;
            // cout<<ans[j]<<' ';
        }
        cout<<res<<'\n';
    }
    return 0;
}