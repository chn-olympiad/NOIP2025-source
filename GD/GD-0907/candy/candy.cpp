#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
struct nd{
	ll x,y;
	bool typ=0;
}f[N];
ll n,m;
ll fir[N],sec[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool same=0;
	ll tmpmin=1e18;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		fir[i]=x;
		f[i]={x,y,0};
		sec[i]=x+y;
		tmpmin=min(tmpmin,min(x,y));
		if(x!=y)same=1;
	}
	if(same==0){
		cout<<m/tmpmin;
		return 0;
	}
	ll tmpm=m;
	sort(fir+1,fir+1+n);
	sort(sec+1,sec+1+n);
	ll cnt=m/sec[1]*2;
	m%=sec[1];
	for(int i=1;i<=n;i++){
		if(m-fir[i]<0)break;
		m-=fir[i];
		cnt++;
	}
	ll tmpc=0;
	for(int i=1;i<=n;i++){
		if(fir[i]+fir[i+1]>=sec[1])break;
		if(tmpm-fir[i]<0)break;
		tmpm-=fir[i];
		tmpc++;
	}
	tmpc+=(tmpm/sec[1])*2;
	cout<<max(cnt,tmpc)<<endl;
	return 0;
}
