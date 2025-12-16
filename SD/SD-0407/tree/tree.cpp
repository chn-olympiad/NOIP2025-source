#include<bits/stdc++.h>
#define int long long
#define f(i,j,k) for(int i=j;i<=k;i++)
#define rf(i,j,k) for(int i=j;i>=k;i--)
#define mm(i) memset(i,0,sizeof i)
#define rm(i) memset(i,0x3f,sizeof i)
using namespace std;
const int N=2e5+10;
const int mo=998244353;
const double pi=acos(-1.0);
int T,ans[N];
int n,m;
int a[N],fa[N];
int dep[N],siz[N];
void dfs(int x){
	if(x!=1) dep[x]=dep[fa[x]]+1;
	siz[x]=1;
	int mx=0;
	bool f=0;
	f(i,1,n){
		if(fa[i]==x){
			dfs(i);
			if(dep[i]==m){
				if(!f) ans[i]=1,f=1;
				else ans[i]=0;
			}
			mx=max(mx,siz[i]);
			siz[x]+=siz[i];
		}
	}
	if(dep[x]==m-1) ans[x]=siz[x];
	else if(dep[x]!=m) ans[x]=mx+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		f(i,1,n) siz[i]=dep[i]=ans[i]=0;
		f(i,2,n) cin>>fa[i];
		dfs(1);
		int cnt=0;
		f(i,1,n) cnt+=ans[i];
		cout<<cnt<<"\n";
	}
	return 0;
}
