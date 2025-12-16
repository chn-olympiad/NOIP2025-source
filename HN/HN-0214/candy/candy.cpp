#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,x[N],y[N],sum[N];
long long m,ans=0,ys;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        sum[i]=x[i]+y[i];
    }
    sort(sum+1,sum+n+1);
    ans=m/sum[1]*2;
    ys=m%sum[1];
    if(ys!=0){
        sort(x+1,x+n+1);
        if(ys>=x[1]) ans++;
    }
    cout<<ans;
    return 0;
}
