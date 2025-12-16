#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=100010,INF=0x7fffffff;

int n;
ll minc2=INF;
ll m,ans=0;
ll c1[N];

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		c1[i]=x;
		minc2=min(minc2,x+y);
	}
	sort(c1+1,c1+n+1);
	ans+=m/minc2;
	ans*=2;
	m=m%minc2;
	for(int i=1;i<=n;i++){
		if(m-c1[i]<0) break;
		ans++;
		m-=c1[i];
	}
	cout<<ans<<"\n";
	return 0;
}
