#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int id,n,m,t,z[5005],g[5005],f[10005];
long long ans,cnt;
struct node{
	long long s;
	int d;
}s[5005];
bool cmp(node a,node b){
	return (a.s*b.d!=b.s*a.d?a.s*b.d>b.s*a.d:a.s>b.s);
}
void dfs(int d){
	if(d>n){
		long long sum=0,tmp=0;
		for(int i=1;i<=n;++i)s[i]={z[i],g[i]};
		sort(s+1,s+n+1,cmp);
		for(int i=1;i<=n;++i){
			if(sum+s[i].d>m)continue;
			tmp+=s[i].s,sum+=s[i].d;
		}
		for(int i=1;i<=m;++i)f[i]=0;
		for(int i=1;i<=n;++i)for(int j=m;j>=g[i];--j)f[j]=max(f[j],f[j-g[i]]+z[i]);
		ans+=(f[m]==tmp);
		return;
	}
	g[d]=1;
	dfs(d+1);
	g[d]=2;
	dfs(d+1);
	return;
}
void solve(){
	ans=cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>z[i];
	if(id<=5){
		dfs(1);
		cout<<ans<<'\n';
		return;
	}
	
	return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>id>>t;
    while(t--)solve();
    return 0;
}
