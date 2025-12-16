#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,t1,ans,tmp,m,a[50010],cnt[12],path[12];
vector<int> v[50010];
void work(int d,int fa){
	cnt[path[d]]++;
	for(int i=0;i<v[d].size();i++){
		if(v[d][i]!=fa){
			work(v[d][i],d);
		}
	}
}
void dfs(int d){
	if(d==n+1){
		tmp=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++) cnt[j]=0;
			work(i,a[i]);
			for(int j=0;j<=n;j++){
				if(cnt[j]==0){
					tmp+=j;
					break;
				}
			}
		}
		ans=max(ans,tmp);
		return ;
	}
	for(int i=0;i<=n;i++){
		path[d]=i;
		dfs(d+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>a[i];
		v[a[i]].push_back(i);
		v[i].push_back(a[i]);
	} 
//	if(m==2){
//		if(n>=2)cout<<n+1<<"\n";
//		else cout<<"1\n";
//		return ;
//	}
	if(n<=7){
		dfs(1);
		cout<<ans<<"\n";
		return ;
	}
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	#define notd cin
	#define eep cout
	#define nkoj .tie(0)
	notd nkoj;eep nkoj;
	cin>>t;
	while(t--) solve();
	return 0;
}

