#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,mins,top,flag;

struct hhh{
	int x,y;
}h[100005];

bool cmp1(hhh a,hhh b){
	if(a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
	if(a.x!=b.x) return a.x<b.x;
	return a.y<b.y;
}
bool cmp2(hhh a,hhh b){
	if(a.x!=b.x) return a.x<b.x;
	return a.y<b.y;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&h[i].x,&h[i].y);
		if(h[i].x==h[i].y) flag++;
	}
	sort(h+1,h+n+1,cmp1);
	mins=h[1].x+h[1].y;
	ans=m/mins;m-=ans*mins;ans*=2;
	sort(h+1,h+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(m<h[i].x) break;
		int d=m/h[i].x;
		ans+=d;
		m-=d*h[i].x;
	}
	printf("%lld",ans);
	return 0;
} 
