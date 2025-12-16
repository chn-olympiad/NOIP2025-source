#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const ll N=1e5+10;
ll n,m;
struct Candy{
	ll p[2];
	friend bool operator<(Candy x,Candy y){
		return x.p[0]<y.p[0];
	}
}c[N];
ll minn=1e18;
ll sum,lt,ud,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for (int i=1;i<=n;i++){
		c[i].p[0]=read();
		c[i].p[1]=read();
		minn=min(minn,c[i].p[0]+c[i].p[1]);
	}
	sort(c+1,c+1+n);
	lt=m;
	ud=lt/minn;
	ans=max(ans,2*ud);
	for (int i=1;i<=n;i++){
		sum+=c[i].p[0];
		if(sum>m) break;
		lt=m-sum;
		ud=lt/minn;
		ans=max(ans,i+2*ud);
	}
	printf("%lld\n",ans);
}
