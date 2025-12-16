#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll n,m,ans,now;
ll x[N],y[N],s[N];
struct candy{
	ll xc,yc,sum;
	ll id;
}c[N];
bool cmp1(candy a,candy b){return a.sum<b.sum;}
bool cmp2(candy a,candy b){return a.xc<b.xc;}
bool check[N];//第i种糖的第一颗是否已经买过 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i]; c[i].xc=x[i]; c[i].yc=y[i];
		s[i]=x[i]+y[i];
		c[i].sum=c[i].xc+c[i].yc; c[i].id=i;
	}
	sort(c+1,c+1+n,cmp1);
	ll minn=c[1].sum,minid=c[1].id,maxx=0;
	sort(c+1,c+1+n,cmp2);
	ll cnt=1;
	while(c[cnt].xc<(minn+1)/2&&now+c[cnt].xc<=m){
		now+=c[cnt].xc; ans++;
		check[c[cnt].id]=1; maxx=c[cnt].xc;
		cnt++; if(cnt>n) break;
	}
	if(now+minn<=m){
		ans+=(m-now)/minn*2;
		now+=(m-now)/minn*minn;
	}
	for(int i=1;i<=n;i++){
		if(check[i]) if(now+y[i]<=m) ans++,now+=y[i];
		if(!check[i]) if(now+x[i]<=m) ans++,now+=x[i];
	}
	for(int i=1;i<=n;i++) if(x[i]+y[i]-maxx+now<=m) ans++,now+=x[i]+y[i]-maxx;
	cout<<ans;
	return 0;
}
/*
!noip@Nov29,2025:dream
*/
