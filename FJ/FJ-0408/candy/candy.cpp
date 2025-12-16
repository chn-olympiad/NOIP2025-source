#include<bits/stdc++.h>
using namespace std;
const int N=10002;
struct candy{
	long long i,x,y,z;
} cs[N];
bool cmp1(candy c1,candy c2){
	return c1.i<=c2.i;
}
bool cmp2(candy c1,candy c2){
	return c1.x<=c2.x;
}
bool cmp3(candy c1,candy c2){
	return c1.y<=c2.y;
}
bool cmp4(candy c1,candy c2){
	return c1.z<=c2.z;
}

long long n,m,x[N],y[N],t,p,xf=1,yf=1,ans;
bool b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","wt",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		cs[i].i=i;
		scanf("%lld %lld",&cs[i].x,&cs[i].y);
		cs[i].z=cs[i].x+cs[i].y;
	}
	sort(cs+1,cs+n+1,cmp4);
	ans+=m/cs[1].z*2;
	t+=ans/2*cs[1].z;
	sort(cs+1,cs+n+1,cmp2);
	for(int i=1;i<=n;i++) x[i]=cs[i].i;
	sort(cs+1,cs+n+1,cmp3);
	for(int i=1;i<=n;i++) y[i]=cs[i].i;
	sort(cs+1,cs+n+1,cmp1);
	while(t<m){
		bool xy=0;
		while(b[x[xf]]&&xf<=n) xf++;
		while(!b[y[yf]]&&yf<=n) yf++;
		if(xf>n) p=cs[y[yf]].y,xy=1;
		else if(yf>n) p=cs[x[xf]].x,xy=0;
		else if(cs[x[xf]].x<=cs[y[yf]].y) p=cs[x[xf]].x,xy=0;
		else p=cs[y[yf]].y,xy=1;
		if (t+p>m) break;
		else t+=p,ans++;
		if(xy) b[y[yf]]=!b[y[yf]];
		else b[x[xf]]=!b[x[xf]];	
		xf=yf=1; 
	}
	printf("%lld",ans);
	return 0;
} 
