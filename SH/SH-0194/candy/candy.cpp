#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100009;
ll n,m,s[N],x[N],y[N],sum,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
	}
	sort(s+1,s+1+n);
	sort(x+1,x+1+n);
	for(ll i=0;i<=n;i++){
		ll res=i; sum+=x[i];
		if(sum>m) break;
		res+=(((m-sum)/s[1])*2);
		ans=max(ans,res);
	}
	cout<<ans<<endl;
	return 0;
}

