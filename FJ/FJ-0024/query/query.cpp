#include<bits/stdc++.h>
#define LL long long
#define u64 unsigned long long
#define fr(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);
using namespace std;
const int N=5e4+5;
int n,m;LL a[N],f[18][N];
inline LL ask(int l,int r){
    if(l>r) return 1e18;int t=__lg(r-l+1);
    return min(f[t][l],f[t][r-(1<<t)+1]);
}
int main()
{
    fr(query)
    cin.tie(0)->sync_with_stdio(0);cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
    for(int i=1;i<=n+1;i++) f[0][i]=a[i-1];
    for(int j=1;(1<<j)<=n+1;j++) for(int i=1;i+(1<<j)-1<=n+1;i++)
        f[j][i]=min(f[j-1][i],f[j-1][i+(1<<(j-1))]);
    
    cin>>m;
    for(int l,r;m--;){
        cin>>l>>r;
        u64 XR=0;
        for(int i=1;i<=n;i++){
            LL mx=-1e18;
            for(int j=i,d=1;d<=r&&j<=n;j++,d++){
                int L=max(j-r+1,1),R=min(j-l+1,i);
                mx=max(mx,a[j]-ask(L,R));
            }
            XR^=((u64)mx*i);
        }
        cout<<XR<<"\n";
    }
    return 0;
}