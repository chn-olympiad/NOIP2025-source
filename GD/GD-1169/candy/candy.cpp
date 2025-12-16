#include<bits/stdc++.h>
#define wk(x) write(x),putchar(' ')
#define wh(x) write(x),putchar('\n')
#define ll long long
#define N 200005

using namespace std;
const double eps=1e-7;
ll n,m,k,jk,ans,sum,num,cnt,tot;
ll head[N],dis[N],f[N];

void read(ll &x){
	x=0;ll ff=1;char ch=getchar();
	while(!(ch>='0'&&ch<='9')) ff=(ch=='-'?-1:ff),ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	x*=ff;return;
}

void write(ll x){
	if(x<0){x=-x;putchar('-');}
	if(x>=10) write(x/10);
	putchar('0'+(x%10));
}

struct P{
	ll x,y,id;
}v[N],u[N];

bool cmp(P a,P b){
	return a.x+a.y<b.x+b.y||(a.x+a.y==b.x+b.y&&a.x>b.x);
}

bool cmp1(P a,P b){
	return a.x<b.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(ll i=1;i<=n;i++){
		read(v[i].x),read(v[i].y);
		u[i].x=v[i].x;u[i].y=v[i].y;u[i].id=i;
	}
	sort(1+v,1+n+v,cmp);
	sort(1+u,1+n+u,cmp1);
//	wk(v[1].x),wh(v[1].y);
//	wk(u[1].x),wh(u[1].y);
	for(ll i=1;i<=n;i++){
		if(u[i].id!=1&&u[i].x*1.0<=eps+(v[1].x+v[1].y)*1.0/2.0&&m>=u[i].x) ans++,m-=u[i].x,f[u[i].id]=1;
	}//wk(ans),wh(m);
	ans+=(f[1]?(m-v[1].y)/(v[1].x+v[1].y)*2+min(1ll,(ll)((((m-v[1].y)%(v[1].x+v[1].y))/v[1].x))):m/(v[1].x+v[1].y)*2+min(1ll,(ll)(((m%(v[1].x+v[1].y))*1.0/v[1].x))));
	m=(f[1]?(m-v[1].y)%(v[1].x+v[1].y):m%(v[1].x+v[1].y))%v[1].x;
	ll z=(f[1]?(((((m-v[1].y)%(v[1].x+v[1].y))/v[1].x>0)?v[1].x:v[1].y)):(((m%(v[1].x+v[1].y))*1.0/v[1].x)>0?v[1].x:v[1].y));
	m+=z;//wk(ans),wh(m);
//	for(ll i=1;i<=n;i++){
//		if((m+z)/(v[i].x+v[i].y)>=2){
//			ans++;break;
//		}
//	}
	for(ll i=1;i<=n;i++){
		if(f[u[i].id]) continue;
//		wh(u[i].x);
		if(u[i].x+u[i+1].x<=m) ans++,k=1;
		if(k) break;
	}
	wh(ans);
	return 0;
}/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3
*/
