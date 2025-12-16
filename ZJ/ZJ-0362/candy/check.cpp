#include<bits/stdc++.h>
#define al(x) array<ll,x>
using namespace std;

typedef long long ll;
const ll N=1005;

ll n,m;
ll x[N],y[N];
ll f[N];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i]+=x[i];
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=x[i];j--){
            f[j]=max(f[j],f[j-x[i]]+1);
        }
        for(int j=y[i];j<=m;j++){
            f[j]=max(f[j],f[j-y[i]]+2);
        }
        // for(int j=0;j<=m;j++){
        //     cout<<f[j]<<" ";
        // }
        // cout<<"\n";
    }
    for(int i=1;i<=n;i++){
    }
    cout<<f[m];
}