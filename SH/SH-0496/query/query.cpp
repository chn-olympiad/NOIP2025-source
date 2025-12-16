#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10; int a[N],lg[N]; long long sum[N],st[20][N];
long long query(int l,int r) {
    int k=lg[r-l+1];
    return max(st[k][l],st[k][r-(1<<k)+1]);
}
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr);
    int n; cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],st[0][i]=sum[i];
    lg[1]=0;
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    for(int i=1;(1<<i)<=n;i++)
        for(int j=1;j+(1<<i)-1<=n;j++) st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
    int q; cin>>q;
    while(q--) {
        int l,r; unsigned long long ans=0; cin>>l>>r;
        for(int i=1;i<=n;i++) {
            long long mx=-9e18;
            for(int j=1;j<=i;j++) {
                int L=max(i,j+l-1),R=min(n,j+r-1);
                if(L<=R) mx=max(mx,query(L,R)-sum[j-1]);
            }
            //cout<<mx<<'\n';
            unsigned long long t=mx; t*=i;
            //cout<<t<<'\n';
            ans^=t;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
