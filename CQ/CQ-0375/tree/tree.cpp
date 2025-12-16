#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,a[N],ans,res;
vector<int> e[N];
vector<int> dfs2(int x){
	int h[n+5];
	for(int i=0;i<=n+1;i++)h[i]=0;
	vector<int> v,tmp;
	v.push_back(a[x]);
	h[a[x]]++;
	for(int i:e[x]){
		tmp=dfs2(i);
		for(int j:tmp){
			v.push_back(j); 
			h[j]++;
//			cout<<x<<" "<<j<<"\n";
		}
	}
	for(int i=0;i<=n+1;i++){
		if(!h[i]){
			res+=i;
			break;
		}
	}
	return v;
}
void dfs1(int x){
	if(x==n+1){
		res=0;
		vector<int> tmp=dfs2(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs1(x+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		e[x].push_back(i);
	}
	dfs1(1);
	cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)solve();
    return 0;
}
/*
Furina!
欢唱，以我之名！
luogu uid:906854
Genshin uid:305342534
*/