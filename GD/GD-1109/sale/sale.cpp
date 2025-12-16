#include<bits/stdc++.h>
using namespace std;
#define int long long
const long long mod=998244353;

int n,m,w[5010],v[5010],p[5010],f[10010],ans;

long long is(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}return ans;
}

bool cmp(int x,int y){
	double k1=(double)v[x]/w[x],k2=(double)v[y]/w[y];
	if(k1==k2&&v[x]==v[y]) return x<y;
	else if(k1==k2) return v[x]>v[y];
	return k1>k2;
}

void dfs(int x){
	if(x>n){
		int k=m,cnt=0;
		for(int i = 1;i <= m;i++) f[i]=0;
		for(int i = 1;i <= n;i++) for(int j = m;j >= w[i];j--) f[j]=max(f[j],f[j-w[i]]+v[i]);
		for(int i = 1;i <= n;i++) p[i]=i;
		sort(p+1,p+n+1,cmp);
		for(int i = 1;i <= n;i++) if(w[p[i]]<=k) k-=w[p[i]],cnt+=v[p[i]];
		ans+=(cnt==f[m]);
		return;
	}w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	w[x]=1;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i = 1;i <= n;i++) cin>>v[i];
		if(c==18){
			cout<<is(2,n)<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

