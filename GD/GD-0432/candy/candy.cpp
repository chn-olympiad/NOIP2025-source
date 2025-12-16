#include <iostream>
#include<algorithm>
#include<cmath>
using namespace std;
#define int long long
const int MAXN=1e5+100;
int n,m,ans;
struct  cand{
	int x,y,id;
	bool f;
}c[MAXN];
bool cmp2(cand a,cand b){
	if((a.x+a.y)/2.0==(b.x+b.y)/2.0)
		return a.x<b.x;
	return (a.x+a.y)/2.0<(b.x+b.y)/2.0;
}
bool cmp1(cand a,cand b){
	return a.x<b.x;
}
signed main(){
	FILE* fp;
	fp=freopen("candy.in","r",stdin);
	fp=freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>c[i].x>>c[i].y,c[i].id=i;
	sort(c+1,c+n+1,cmp2);
	int xx=c[1].x,yy=c[1].y,ii=c[1].id;
	sort(c+1,c+n+1,cmp1);
	for(int i=1;i<=n;i++){
		double mid=(xx+yy)/2.0;
		if(c[i].x<=mid&&m>=c[i].x&&c[i].id!=ii)
			m-=c[i].x,ans++,c[i].f=true;
	}
	// cout<<xx+yy<<' '<<ans<<' '<<m<<' '<<m/(xx+yy)*2<<'\n';
	// for(int i=1;i<=n;i++)
	// 	cout<<c[i].x<<' '<<c[i].y<<'\n';
	ans+=m/(xx+yy)*2;
	m%=(xx+yy);
	int t=min(yy,xx);
	//cout<<m<<' '<<xx<<'\n';
	for(int i=1;i<=n;i++){
		if(!c[i].f){
			if(c[i].x<=t&&m>=c[i].x&&c[i].id!=ii)
			m-=c[i].x,ans++;
			c[i].f=true;
		}
		else{
			if(c[i].y<=t&&m>=c[i].y&&c[i].id!=ii)
			m-=c[i].y,ans++;
			c[i].f=false;
		}
	}
	while(m>=t){
		m-=t;
		ans++;
		if(t==xx)t=yy;
		else t=xx;
	}
	cout<<ans;
	return 0;
}