#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
int ttot,t;
int n,m,a[N];
bool vis[N];
pair<int,int>s[N];
vector<int>h[2];
long long pre[N];
int ans;
void dfs(int x){
	if(x==n+1){
		h[0].clear();
		h[1].clear();
		for(int i=1;i<=n;i++){
			s[i]={a[i]*(2-vis[i]),a[i]};
			h[vis[i]].push_back(a[i]);
		}
		sort(s+1,s+n+1,greater<pair<int,int> >());
		int sum=0;long long cnt=0;
		for(int i=1;i<=n;i++){
			if(sum+3-(s[i].first/s[i].second)>m){
				continue;
			}
			sum+=3-(s[i].first/s[i].second);
			cnt+=s[i].second;
		}
		sort(h[0].begin(),h[0].end(),greater<int>());
		sort(h[1].begin(),h[1].end(),greater<int>());
		for(int i=1;i<=h[0].size();i++){
			pre[i]=pre[i-1]+h[0][i-1];
		}
		long long cnt1=pre[min((int)h[0].size(),m)],sum1=0;
		for(int i=0;i<h[1].size();i++){
			sum1+=h[1][i];
			if((i+1)*2>m){
				continue;
			}
			cnt1=max(cnt1,sum1+pre[min((int)h[0].size(),m-(i+1)*2)]);
		}
//		for(int i=1;i<=n;i++){
//			cerr<<vis[i];
//		}
//		cerr<<'\n'<<cnt<<' '<<cnt1<<'\n';
		if(cnt==cnt1){
			ans=(ans+1)%mod;
		}
		return;
	}
	dfs(x+1);
	vis[x]=1;
	dfs(x+1);
	vis[x]=0;
}
inline void clear(){
	h[0].clear();
	h[1].clear();
	ans=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);cout.tie(0);
	cin>>ttot>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
		clear();
	}
	return 0;
}

