#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
constexpr int N=5e4+2,Q=1030,M=1e4+5;
int n,q,x[Q],y[Q],que[N];
ll sum[N],s[N],z[M][520],val[N],a[N];
ull ans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i], sum[i]=sum[i-1]+a[i];
    cin>>q;
    for(int i=1;i<=q;i++)
        cin>>x[i]>>y[i], fill(z[i],z[i]+1+n,-1e18);
    for(int i=1;i<=n;i++){
        int hd=1, tl=0;
        for(int j=1;j+i-1<=n;j++){
            while(hd<=tl&&que[hd]+i-1<j) hd++;
            s[j]=sum[j+i-1]-sum[j-1];
            while(hd<=tl&&s[j]>=s[que[tl]]) tl--;
            que[++tl]=j;
            val[j]=s[que[hd]];
        }
        for(int j=n-i+2;j<=n;j++){
            while(hd<=tl&&que[hd]+i-1<j) hd++;
            val[j]=s[que[hd]];
        }
        for(int j=1;j<=q;j++)
            if(x[j]<=i&&i<=y[j]){
                for(int k=1;k<=n;k++)
                    z[j][k]=max(z[j][k],val[k]);
            }
    }
    for(int i=1;i<=q;i++){
        ans=0;
        for(int j=1;j<=n;j++)
            ans^=(ull)z[i][j]*j;
        cout<<ans<<"\n";
    }
        
    return 0;
}