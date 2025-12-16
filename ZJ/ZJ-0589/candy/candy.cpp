#include<bits/stdc++.h>
#define ll long long
#define N 100010
using namespace std;
struct T{
	int x,y;
}a[N],b[N];
bool cmp1(T u,T v){
	return u.x<v.x;
}
bool cmp2(T u,T v){
	if(u.x+u.y==v.x+v.y) return max(u.x,u.y)<max(v.x,v.y);
	else return u.x+u.y<v.x+v.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;ll m;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		b[i].x=a[i].x;b[i].y=a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	
	ll tmp=0,ans=0,g,h;
	for(int i=1;i<=n&&m>0&&a[i].x<max(b[1].x,b[1].y);i++){
		g=tmp;h=m;
		if(h>0&&a[i].x>min(b[1].x,b[1].y)){
			g+=h/(b[1].x+b[1].y)*2;
			h=h%(b[1].x+b[1].y);
			if(h>=max(b[1].x,b[1].y)) g++;
			ans=max(ans,g);
		}
		m-=a[i].x;
		if(m>=0) tmp++;
	}
	if(m>0){
		tmp+=m/(b[1].x+b[1].y)*2;
		m=m%(b[1].x+b[1].y);
		if(m>=max(b[1].x,b[1].y)) tmp++;
	}
	ans=max(ans,tmp);
	printf("%lld\n",ans);
	return 0;
}
