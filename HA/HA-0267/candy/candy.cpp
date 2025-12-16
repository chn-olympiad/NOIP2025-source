#include<bits/stdc++.h>
#define N 100001
#define ll long long
using namespace std;
ll n,m,ans,minn=1e18,minx,miny,id,sum[N];
struct candy{
	ll x,y;
}a[N];
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	char ch[20];
	int cnt=0;
	while(x>0){
		ch[++cnt]=x%10+'0';
		x/=10;
	}
	while(cnt) putchar(ch[cnt--]);
	return ;
}
bool cmp(candy c1,candy c2){return c1.x<c2.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		if(minn>a[i].x+a[i].y){
			minn=a[i].x+a[i].y;
			minx=a[i].x;
			miny=a[i].y;
			id=i;
		}
	}
	sort(a+1,a+n+1,cmp);
	for(int i=0;i<=n;i++){
		if(i>0) sum[i]=sum[i-1]+a[i].x;
		ll fz=i+(m-sum[i])/minn*2;
		if((m-sum[i])%minn>=minx) fz++;
		ans=max(ans,fz);
	}
	write(ans);
	return 0;
}
