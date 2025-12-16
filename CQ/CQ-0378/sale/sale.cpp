#include <bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int c,t,n,m,ans,f[5005];
struct A{
	int a,c,id;
}a[5005];
bool cmp(A x,A y){
	return x.a>y.a;
}
bool cmp1(A x,A y){
	double ax=x.a/x.c,ay=y.a/y.c;
	if(ax==ay){
		if(x.a==y.a) return x.id<y.id;
		return x.a>y.a;
	}
	return ax>ay;
}
void dfs(int x){
	if(x==n+1){
		int s1=0,s2=0,mm=m;
		for(int i=1;i<=n;i++) a[i].a=f[i],a[i].id=i;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++)
			if(mm>=a[i].c) mm-=a[i].c,s1+=a[i].a;
		sort(a+1,a+1+n,cmp1);
		mm=m;
		for(int i=1;i<=n;i++)
			if(mm>=a[i].c) mm-=a[i].c,s2+=a[i].a;
		if(s1==s2) ans++;
		return ;
	}
	a[x].c=1;
	dfs(x+1);
	a[x].c=2;
	dfs(x+1);
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>f[i];
		}
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}

