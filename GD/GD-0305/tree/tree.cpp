#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
const int maxn=8e3+5,maxd=1e5;
vector<int> t[maxn];
int n,m,ans=0;
auto rd=mt19937(time(0));
bitset<maxn> dfs(int x){
	bitset<maxn> mp;
	for(auto i:t[x])
		mp|=dfs(i);
	mp[rd()%n]=true;
	for(int i=0;i<=m;i++)
		if(!mp[i]){ans+=i;break;}
	return mp;
}
signed main(){
	cin.tie(0)->sync_with_stdio(false);
	freopen("tree1.in","r",stdin);
//	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		int ls;
		ll r_ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>ls;
			t[ls].push_back(i);
		}
		for(int i=1;i<=maxd;i++){
			ans=0;
			bitset<maxn> ls=dfs(1);
			for(int i=0;i<m;i++)
				if(!ls[i]){ans+=i;break;}
			r_ans=max(r_ans,ans);
		}
		cout<<r_ans<<"\n";
		for(int i=1;i<=n;i++) t[i].clear();
	}
	return 0;
}
