#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 10000
int t;
int n,m;
int fa[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		vector<int> son[N];
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		if(m==1){
			cout<<n+1<<endl;
		}
		if(m==2){
			int ans=0;
			int maxn=0;
			for(int i=0;i<son[1].size();i++){
				int cnt=son[1][i];
				if(son[cnt].size()>0)ans+=(son[cnt].size()+2);
				else ans++;
				maxn=max(maxn,(int)(son[cnt].size()+2));
			}
			ans+=maxn;
			cout<<ans<<endl;
		}
	}

	return 0;
}

