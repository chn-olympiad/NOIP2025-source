#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll T,n,m,cnt[8005],ans;
vector<ll>v[8005];
void dfs(ll it){
	cnt[it]++;
	if(v[it].size()==0){
		return;
	}
	for(int i=0;i<(int)v[it].size();i++){
		dfs(v[it][i]);
		cnt[it]+=cnt[v[it][i]];
	}
}
void f(ll it){
	ll maxn=0,cn=0,c=0;
	for(int i=0;i<(int)v[it].size();i++){
		if(maxn<cnt[v[it][i]]){
			cn=v[it][i];
			maxn=cnt[v[it][i]];
		}
		c++;
	}
	if(c==0){
		ans++;
		return;
	}
	ans+=maxn+2+cnt[v[it][cn]+1];
	for(int i=0;i<(int)v[it].size();i++){
			f(v[it][i]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		memset(cnt,0,sizeof(cnt));
		ans=0;
			ll fa;
		for(int i=2;i<=n;i++){
			cin>>fa;
			v[fa].push_back(i);
		}
		f(1);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++){
			v[i].clear();
		}}return 0;
}
