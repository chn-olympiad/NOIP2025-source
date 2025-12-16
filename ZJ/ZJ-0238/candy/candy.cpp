#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=100010;
ll n,m,x[MAXN],y[MAXN],z[MAXN],minz=LLONG_MAX,ans=0,cur=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		minz=min(minz,z[i]);
	}
	sort(x,x+n);
	cur=m/minz*2;
	ans=max(ans,cur);
	ll res=m/minz*2;
	m%=minz;
	for(int i=0;i<n;i++){
		ll temp=((m-x[i])%minz+minz)%minz;
		ll t=(temp-m+x[i])/minz;
		m=temp;
		cur-=t*2;
		res-=t*2;
		if(res<0)break;
		cur++;
		ans=max(ans,cur);
	}
	cout<<ans;
	return 0;
}
