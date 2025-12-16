#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<map>
#define int long long
using namespace std;
const int N=8e3;
vector<int>G[N+5];
int a[N+5];
int n,m;
inline int ksm(int a,int b){
	int res=1;
	for(;b;b>>=1){
		if(b&1)res=res*a;
		a=a*a;
	}
	return res;
}
map<pair<int,int>,int>M;
inline int dfs(int u,int w){
	if(a[u]==w)return true;
	int res=false;
	for(int i:G[u])res|=dfs(i,w);
	return res;
}
inline int calc(int p){
	int j=0;
	while(dfs(p,j))j++;
	return j;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)G[i].clear();
		for(int i=1,x;i<n;i++){
			scanf("%lld",&x);
			G[x].push_back(i+1);
		}
		int y=ksm(n,n);
		int ans=0;
		for(int S=0;S<y;S++){
			int z=S;
			for(int i=1;i<=n;i++){
				a[i]=z%n;
				z/=n;
			} 
			int sum=0;
			for(int i=1;i<=n;i++)sum+=calc(i);
			if(sum>ans)ans=sum;
		}
		cout<<ans<<endl;
	}
}
