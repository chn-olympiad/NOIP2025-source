#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node {
	long long a,b,num; 
}g[N];
long long n,m,ans=0;
long long fl=1,mi=1e18,flag=1,minn=1e18;
int bj[N];
bool cmp(node x,node y) {return x.num<y.num;}
bool cmp1(node x,node y) {return x.num>y.num;}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++) {
		scanf("%lld %lld",&g[i].a,&g[i].b);	
		g[i].num=g[i].a+g[i].b; 
		if(g[i].a!=g[i].b) fl=0;
		if(g[i].a<g[i].b) flag=0;
		mi=min(g[i].a,mi);
		minn=min(minn,g[i].a+g[i].b);
	}
	if(fl==1) {
		printf("%lld",m/mi);
		return 0;
	}
	if(flag==1) {
		sort(g+1,g+1+n,cmp);
		for(int i=1;i<=n;i++) {
			long long h=g[i].a;
			while(m>=h) {
				ans++;
				m-=h;
				bj[i]=!bj[i];
				if(bj[i]==0) h=g[i].a;
				else h=g[i].b;
			}
		}
		printf("%lld",ans);
		return 0;
	}
	sort(g+1,g+1+n,cmp1);
	for(int i=1;i<=n;i++) {
		long long h=g[i].a;
		if(i==n) {
			while(m>=h) {
				ans++;
				m-=h;
				bj[i]=!bj[i];
				if(bj[i]==0) h=g[i].a;
				else h=g[i].b;
			}
		}else {
			if(g[i].a<=g[i].b&&m>=h&&g[i].a<=max(g[n].a,g[n].b)) {
				ans++;
				m-=h;
			}
		}
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
