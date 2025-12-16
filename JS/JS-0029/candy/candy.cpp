#include<bits/stdc++.h>
using namespace std;
int x[100005],y[1000005];
typedef long long ll;
int n;
ll m;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
    int mn=0x7fffffff,id=-1;
    for(int i=1;i<=n;i++)if(x[i]+y[i]<mn){
        mn=x[i]+y[i];
        id=i;
    }
    sort(x+1,x+n+1);
    ll ans=m/mn*2;
    ll sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        if(sum>m)break;
        ans=max(ans,i+(m-sum)/mn*2);
    }
    cout<<ans<<'\n';
    return 0;
}