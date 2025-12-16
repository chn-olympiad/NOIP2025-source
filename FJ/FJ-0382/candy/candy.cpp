#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int n,a,b,k,p;
long long m,ans;
struct cs {
	int co;
	int f;//f为2为01,为1为无穷
} c[N];
bool cmp(cs x,cs y) {
	return x.co*x.f<y.co*y.f;
}
void dfs(int x) {
	if(x==k+1){
		printf("%lld",ans);
		exit(0);
	}
	if(c[x].co>m)dfs(x+1);
	if(c[x].f==2) {
		m-=c[x].co;
		ans++;
		dfs(x+1);
	} else {
		p=m/c[x].co;
		m%=c[x].co;
		ans+=2*p;
		dfs(x);
	}
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1; i<=n; i++) {
		scanf("%d%d",&a,&b);
		c[++k].co=a,c[k].f=2;
		c[++k].co=a+b,c[k].f=1;
	}
	sort(c+1,c+k+1,cmp);
	dfs(1);
	return 0;
}

