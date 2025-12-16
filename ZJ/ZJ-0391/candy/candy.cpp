#include<bits/stdc++.h>
using namespace std;
long long m,ans=0;
int n,x[100005];
struct node{
	int a,y;
}g[100005];
bool cmp(node x,node y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&g[i].y);
		g[i].a=x[i]+g[i].y;
	}sort(g+1,g+n+1,cmp);
	sort(x+1,x+n+1);
//	for(int i=1;i<=100;i++){
//		printf("%d %d %d\n",g[i].a,g[i].a-g[i].y,g[i].y);
//	}
//	for(int i=1;i<=100;i++) printf("%d %d\n",g[i].x,g[i].y);
	int fl=0,cnt=n;
	for(int i=1;i<=n;i++){
		if(m<x[i]) break;
		if(i%2==0){
			if(x[i]+x[i-1]>g[1].a){
				cnt=i-2;
				fl=1;
				break;
			}
		}
	}if(fl==0&&n%2==1) cnt=n-1;
	//printf("%d\n",cnt);
	for(int i=1;i<=cnt;i++){
		if(m<x[i]) break;
		m-=x[i];
		ans++;
	}
	if(x[cnt+1]>g[1].a-g[1].y){
		if(m>g[1].y){
			m-=g[1].y;
			ans++;
		}
	}
	long long p=m/g[1].a;
	ans+=p*2;
	m-=p*g[1].a;
	fl=0;
	int cnt2=n;
	for(int i=cnt+1;i<=n;i++){
		if(fl==0&&g[1].a-g[1].y<x[cnt+1]&&g[1].a-g[1].y<=x[i]&&m>=g[1].a-g[1].y){
			m-=g[1].a-g[1].y;
			ans++;
		}
		if(m<x[i]){
			cnt2=i-1;
			break;
		}
		m-=x[i];
		ans++;
	}
	if(m+x[cnt2]-g[1].a>=0) ans++;
	printf("%lld",ans);
	return 0;
}
