#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<vector>
using namespace std;

struct node{
	long long x,y;
}a[100000+5];
long long b[100000+5];
bool cmp(node aa,node bb){
	return aa.x+aa.y<bb.x+bb.y;
}
bool cmpnext(long long aa,long long bb){
	return aa<bb;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	long long dis=0;
	b[1]=a[1].x+a[1].y;
	for(int i=2;i<=n;i++){
		b[i]=a[i].x*2;
		dis+=b[i]/2;
	}
	long long ans=0;
	if(dis<=m){
		ans+=((m-dis)/(b[1]))*2;
		m-=ans/2*b[1];
	}
	b[n+1]=a[1].x*2;
	sort(b+2,b+n+2,cmpnext);
	int cnt=1;
	for(int i=2;i<=n+1;i++){
		if(b[i]>b[1]) break;
		if(b[i]/2>m) break;
		cnt=i;
		m-=b[i]/2;
		ans++;
	}
	if(cnt!=1){
		m+=b[cnt]/2;
		ans--;
	}
	while(m-b[1]>=0){
		m-=b[1];
		ans+=2;
	}
	if(m>=b[cnt]/2&&cnt!=1){
		m-=b[cnt]/2;
		ans++;
	}
	if(m>=b[cnt+1]/2&&b[cnt+1]!=0){
		ans++;
	}
	printf("%lld",ans);
	return 0;
}
