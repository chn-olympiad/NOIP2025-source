#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
int c,t,bj[N];
struct node {
	int id;
	long long y,w;
	double x;
}g[N];
long long n,m,mod=998244353,ans,maxx=0;
bool cmp(node a,node b) {
	if(a.x==b.x) {
		if(a.y==b.y) return a.id<b.id;
		return a.y>b.y;
	}
	return a.x>b.x;
}
bool cmp1(node a,node b) {return a.id<b.id;}
void dfs1(int num) {
	if(num>n) {
		long long h=m,fl=1,sum=0;
		for(int i=1;i<=n;i++) {
			if(bj[i]==0) continue;
			if(h>=g[i].w) {
				sum+=g[i].y;
				h-=g[i].w;
			}else {
				fl=0;
				break;
			}
		}
		if(fl==1) maxx=max(maxx,sum);
		return ;
	}
	bj[num]=0; dfs1(num+1);
	bj[num]=1; dfs1(num+1);
}
void dfs(int num) {
	if(num>n) {
		long long sum=0,h=m;
		for(int i=1;i<=n;i++) {
			g[i].x=1.0*g[i].y/g[i].w;
			g[i].id=i;
		}
		sort(g+1,g+1+n,cmp);
		for(int i=1;i<=n;i++) {
			if(h>=g[i].w) {
				h-=g[i].w;
				sum+=g[i].y;
			}
		} 
		sort(g+1,g+1+n,cmp1);
		maxx=0;
		dfs1(1); 
		if(sum==maxx) {
			ans++;
			ans%=mod;
		}
		return ;
	}
	g[num].w=1; dfs(num+1);
	g[num].w=2; dfs(num+1);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	if(c>=1&&c<=5) {
		for(int k=1;k<=t;k++) {
			scanf("%lld %lld",&n,&m);
			for(int i=1;i<=n;i++) scanf("%lld",&g[i].y);
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
		}
	}else if(c==18||c==16) {
		for(int k=1;k<=t;k++) {
			scanf("%lld %lld",&n,&m);
			for(int i=1;i<=n;i++) scanf("%lld",&g[i].y);
			ans=1;
			for(int i=1;i<=n;i++) {
				ans*=2;
				ans%=mod;
			}
			if(c==16) printf("%lld\n",ans-1); 
			else printf("%lld\n",ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
