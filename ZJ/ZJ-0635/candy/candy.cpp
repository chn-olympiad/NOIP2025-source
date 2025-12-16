#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int maxx=1e5+4;
ll n,m,x[maxx],y[maxx],ans,cnt=1;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		y[i]+=x[i];
	}
	sort(y+1,y+n+1),sort(x+1,x+n+1);
	for (int i=1;i<=n;i+=2){
		if (x[i]+x[i+1]>=y[1]) break;
		m-=x[i]+x[i+1];
		cnt=i+2,ans+=2;
	}
	ll tmp=m%y[1],sum=m/y[1];
	for (int i=cnt;i<=n&&tmp>0;i++){
		if (tmp>=x[i]) ans++;
		tmp-=x[i];
	}
	cout<<ans+sum*2;
	return 0;
}
