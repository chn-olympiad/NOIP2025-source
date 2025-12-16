#include<bits/stdc++.h>
using namespace std;
long long m,ans;
int n;
struct val{int sum,node;}a[100008];
struct candy{int x,y,node;}c[100008];
bool cmp1(candy c,candy d){	return c.x<d.x;}
bool cmp2(val c,val d){ return c.sum<d.sum;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d%d",&c[i].x,&c[i].y),a[i].sum=c[i].x+c[i].y,a[i].node=c[i].node=i;
	sort(c+1,c+n+1,cmp1);
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(c[i].x*2>a[1].sum||m-c[i].x<0) break;
		ans++,m-=c[i].x;
	}
	ans+=m*2/a[1].sum;
	printf("%lld\n",ans);
	return 0;
} 
