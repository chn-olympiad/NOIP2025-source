#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010;
int n,a[N],q,pre[N];
int res[N][N];
signed main(){
    freopen("query.in","r",stdin); freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++)
    for(int j=i;j<=n;j++) {
        for(int k=i;k<=j;k++)res[k][j-i+1]=max(res[k][j-i+1],pre[j]-pre[i-1]);
    }
    cin>>q;
    while(q--) {
        int l,r;
        cin>>l>>r;
        unsigned int sres=0;
        unsigned int cur=0;
        for(int i=1;i<=n;i++) {
                cur=0; int read=0;
            for(int j=l;j<=r;j++)read=max((int)read,res[i][j]);
        cur=read;
            sres^=cur*i;
        }
        cout<<sres<<"\n";
    }
    return 0;
}
