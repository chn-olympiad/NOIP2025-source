#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll x[100001],y[100001],sum[100001],pre[100001];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    ll n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        sum[i]=x[i]+y[i];
    }
    sort(sum+1,sum+n+1);
    ll ans=0;
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+x[i];
    for(int i=n;i>=0;i--){
        ll tool=m-pre[i],res=i;
        if(tool<=0) continue;
        res+=tool/sum[1]*2;
        ans=max(ans,res);
    }
    cout<<ans;
	return 0;
}
