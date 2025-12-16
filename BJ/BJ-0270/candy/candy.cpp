#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll n,m,db=1e10,ans;
ll x[N],y[N],sum;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>x[i]>>y[i];
        db=min(db,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    ans=m/db*2;
    for(int i=1;i<=n;++i){
        sum+=x[i];
        if(sum>m) break;
        ans=max(ans,i+(m-sum)/db*2);
    }
    cout<<ans;
    return 0;
}
