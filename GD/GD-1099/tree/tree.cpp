#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,m,jie[8005],ans,num;
bitset<20>b[8005];
vector<vector<int> >a; 
void dfss(int pos){
	b[pos][jie[pos]]=1;
	for(int i:a[pos]) dfss(i),b[pos]=b[pos]|b[i];
	for(int i=0;i<=n+1;i++) if(!b[pos][i]){
		num+=i;
		break;
	}
}
void dfs(int pos){
	if(pos==n+1){
		num=0;
		for(int i=1;i<=n;i++) b[i]=0;
		dfss(1);
		ans=max(ans,num);
		return;
	}
	for(int i=0;i<n;i++) jie[pos]=i,dfs(pos+1);
}
int does(){
	cin>>n>>m;
	
	a.clear();
	a.resize(n+5); 
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		a[x].push_back(i);
	}
	ans=n;
	dfs(1);
	return ans;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--) cout<<does()<<"\n"; 
	return 0;
}
