#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,flag;
long long m,ans;
struct candy{
	int x,y;
	int num;
	double z;
}a[N];
bool cmp(candy c,candy d){
	if(c.x==d.x) return c.y>d.y;
	return c.x<d.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].z=(a[i].x+a[i].y)*1.0/2;
		a[i].num=i;
		if(flag==0) flag=i;
		else if(a[i].z<a[flag].z) flag=i;
	}
	int sss=a[flag].z*2,xxx=a[flag].x;
	sort(a+1,a+1+n,cmp);
	int tt=0;
	for(int i=1;i<=n;i++){
		if(a[i].num==flag) continue;
		if(a[i].x*2.0<=sss){
			m-=a[i].x;
			ans++;
		}
		else break;
	}
	long long q=m%sss;
	ans+=(m/sss)*2;
	if(q>xxx) ans++;
	printf("%lld",ans);
	
	return 0;
}

