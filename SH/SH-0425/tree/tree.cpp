#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int T;

int n,m;
int fa[80005];

int w[80005];

int sub[80005];

ll ans;

ll cal(){
	for(int u=1;u<=n;++u) sub[u]=0;
	// Why don't you fix n = 5 in every case? Then I can get 1=.
	
	ll res=0;
	
	for(int u=n;u>=1;--u){
		sub[u]|=(1<<w[u]);
		for(int j=0;j<n;++j){
			if(sub[u]&(1<<j)) ++res;
			else break;
		}
		sub[fa[u]]|=sub[u];
	}
	
	return res;
}

void dfs(int cur){ // qwqwqwqwq
	if(cur>n){
		ans=max(ans,cal());
		return;
	}
	
	for(int i=0;i<n;++i){
		w[cur]=i;
		dfs(cur+1);
	}
}

int main(){
	ios::sync_with_stdio(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	
	while(T--){
		cin>>n>>m;
		for(int u=2;u<=n;++u) cin>>fa[u];
		
		// Why do the birds go on singing?
		// Why do these eyes of mine cry?
		// Don't they know it's the end of the world?
		// It ended when you say goodbye.
		
		ans=0;
		dfs(1);
		
		// It turns out every number contains in a subtree forms an interval.
		// How can I calculate each state in O(1)?
		// More and more vegetable, what should I do?
		
		cout<<ans<<endl;
	}
	
	return 0;
}
// Think four times, code three times, be in queue twice and get wrong answer on test 1. 
