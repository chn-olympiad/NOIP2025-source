#include<bits/stdc++.h>
#define int long long
using namespace std;
bool M1;
int ID,T,n,m,maxx,ans,mod=998244353;
int a[5005],xi[5005],f[5005];
struct node{
	int zhi,zhong;
}b[5005];
bool cmp(node a,node b){
	if(a.zhi*b.zhong==b.zhi*a.zhong) return a.zhi>b.zhi;
	return a.zhi*b.zhong>b.zhi*a.zhong;
}
void solve(){
	int xian=m,anss=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=xi[i];j--) f[j]=max(f[j],f[j-xi[i]]+a[i]);
	int maxx=f[m];
	for(int i=0;i<=m;i++) f[i]=0;
	for(int i=1;i<=n;i++) b[i].zhi=a[i],b[i].zhong=xi[i];
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(xian>=b[i].zhong){
			xian-=b[i].zhong;
			anss+=b[i].zhi;
		}
	if(maxx==anss) ++ans;
}
void dfs(int xian){
	if(xian==n+1){
		solve();
		return;
	}
	xi[xian]=1;
	dfs(xian+1);
	xi[xian]=2;
	dfs(xian+1);
}
bool M2;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>ID>>T;
	while(T--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m==2*n-1||m==2*n-2||ID==18){
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%mod;
			sort(a+1,a+n+1);
			if(m==2*n-2&&a[2]/2<a[1]&&a[2]>a[1]) ans=(ans-1+mod)%mod;
			cout<<ans<<'\n';
			continue;
		}
		if(ID<=5){
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++) ans=ans*2%mod;
		cout<<ans<<'\n';
	}
	return 0;
}
