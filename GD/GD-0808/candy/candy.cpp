#include<bits/stdc++.h>
using namespace std;
long long n,m,p,mark[100050],c[100050],r=0,ans=0,cnt=0,ct=0,id=1;
struct node{
	long long x,y;
}u[100050];
int cmp(node a,node b){
	if(a.x+a.y==b.x+b.y) return a.x<b.x;
	return a.x+a.y<b.x+b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&u[i].x,&u[i].y);
	}
	sort(u+1,u+n+1,cmp);
	p=u[1].x+u[1].y;
	for(int i=2;i<=n;i++){
		if(u[i].x<=p-1) mark[++cnt]=u[i].x;
	}
	sort(mark+1,mark+cnt+1);
	for(int i=2;i<=cnt;i+=2){
		c[++ct]=mark[i-1]+mark[i];
	}
	for(int i=1;i<=ct;i++){
		if(c[i]<p){
			if(m<c[i]){
				if(m>=mark[i*2-1]) ans++,m-=mark[i*2-1];
				if(m>=u[1].x) ans++,m-=u[1].x;
				printf("%lld",ans);
				return 0;
			}
			m-=c[i];
			ans+=2;
			id=i+1;
		}
		else break;
	}
	ans+=(m/p)*2,r=m%p;
	if(r>=u[1].x) ans++,r-=u[1].x;
	if(id*2-1<=cnt&&r>=mark[id*2-1]) ans++,r-=mark[id*2-1];
	printf("%lld",ans);
	return 0;
}
