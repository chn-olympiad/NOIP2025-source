#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<vector>
#define ll long long
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define rop(i,a,b) for(int i=(a);i<(b);++i)
using namespace std;
int iread(){int x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
ll lread(){ll x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
const int N=1e5+50;
struct CaNdY{
	int x,y;
}a[N];
int n;
ll ans=0;
ll m;
ll xmin=1e17;
bool cmp(CaNdY a,CaNdY b){
	return a.x<b.x;
}
int cur=0;
int fz=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=iread();
	m=lread();
	FOR(i,1,n){
		a[i].x=iread();
		a[i].y=iread();
		xmin=min(xmin,a[i].x+0ll+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	FOR(i,1,n){
		if(a[i].x+a[i].y==xmin){
			if(a[i].y>cur){
				cur=a[i].y;
				fz=i;
			}
		}
	}
	ans=2*(int)(m/xmin);
	ll pre=0;
	int cnt=0;
	FOR(i,1,n){
		if(i==fz) continue;
		pre+=a[i].x;
		++cnt;
		ll k=m-pre;
		if(k>=0){
			ll res=cnt;
			ll qwe=k/xmin;
			res+=qwe*2;
			k-=qwe*xmin;
			if(k>=a[fz].x) ++res;
			ans=max(ans,res);
		}
		else break;
	}
	printf("%lld\n",ans);
	return 0;
}

