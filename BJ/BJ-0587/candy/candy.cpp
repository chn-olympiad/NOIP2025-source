#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=20005;
ll n,m,f[N][3],x[N],y[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
    }
    if(n<=1000&&n<=10000){
        for(int j=0;j<=m;j++){
            f[j][0]=max(f[j][0],f[j][1]);
            f[j][1]=-1000000;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(j>=y[i]){
                    f[j][0]=max(f[j][0],f[j-y[i]][1]+1);
                }
                if(j>=x[i]){
                    f[j][1]=max(f[j][1],f[j-x[i]][0]+1);
                }
            }
            for(int j=0;j<=m;j++){
                f[j][0]=max(f[j][0],f[j][1]);
                f[j][1]=-1000000;
            }
        }
        ll ans=0;
        for(int i=1;i<=m;i++){
            ans=max(ans,f[i][0]);
        }
        cout<<ans;
        return 0;
    }
    ll minn=1e16;
    for(int i=1;i<=n;i++){
        minn=min(minn,x[i]);
    }
    cout<<(ll)(m/minn);
    return 0;
}