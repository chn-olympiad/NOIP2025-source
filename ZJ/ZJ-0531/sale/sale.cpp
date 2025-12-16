#include<bits/stdc++.h>
using namespace std;
const int Mod=998244353;
int c,t;
int n,m,ai;
int ans;
int a[5005];
struct node {
	float ans;
	int hao;
	int jia;
};
node zl[12];
bool cmp(node x,node y) {
	if(x.ans > y.ans) return true;
	else if(x.ans < y.ans) return false;
	else {
		return a[x.hao] > a[y.hao] ;
	}
}
bool cmp2(node x,node y) {
	if(a[x.hao] > a[y.hao]) return true;
	else if(a[x.hao] < a[y.hao]) return false;
	else {
		return x.jia < y.jia ;
	}
}
void dfs(int now) {
	if(now==n+1) {
		for(int i=1; i<=n; i++) {
			zl[i].ans=a[zl[i].hao]/zl[i].jia;
		}
		sort(zl+1,zl+n+1,cmp);
		int cnt=m;
		int cna=m;
		int pre=0;
		int pre2=0;
		for(int i=1; i<=n; i++) {
			if(cnt>=zl[i].jia) {
				cnt-=zl[i].jia;
				pre+=a[zl[i].hao];
			}
			if(cnt<=0) break;
		}
		sort(zl+1,zl+n+1,cmp2);
		for(int i=1; i<=n; i++) {
			if(cna>=zl[i].jia) {
				cna-=zl[i].jia;
				pre2+=a[zl[i].hao];
			}
			if(cna<=0) break;
		}
		if(pre==pre2) ans++;
		return;
	}
	zl[now].jia=1;
	zl[now].hao=now;
	dfs(now+1);
	zl[now].jia=2;
	zl[now].hao=now;
	dfs(now+1);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) {
		memset(a,0,sizeof(a));
		scanf("%d%d",&n,&m);
		for(int i=1; i<=n; i++) {
			scanf("%d",&ai);
			a[i]=ai;
		}
		ans=0;
		memset(zl,0,sizeof(zl));
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
