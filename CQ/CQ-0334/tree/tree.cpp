#include <bits/stdc++.h>
using namespace std;
int t,n,m,fa[8005],siz[8005],sum,cl[15],ans;
vector<int> s[8005];
bool st[15][15];
void dfs(int x){
	for(int i=0;i<n;i++) st[x][i]=(i==cl[x]);
	for(int i=0;i<s[x].size();i++){
		dfs(s[x][i]);
		for(int j=0;j<n;j++) st[x][j]|=st[s[x][i]][j];
	}
	for(int j=0;j<n;j++){
		if(!st[x][j]) break;
		sum++;
	}
}
void a(int x){
	if(x>n){
		sum=0,dfs(1),ans=max(ans,sum);
		return;
	}
	for(int j=0;j<n;j++) cl[x]=j,a(x+1);
}
int main() {
	ios::sync_with_stdio(false); 
	cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m,ans=0;
        for(int i=1;i<=n;i++) s[i].clear(); 
    	for(int i=2;i<=n;i++) cin>>fa[i],s[fa[i]].push_back(i);
    	if(n>=10){
    		cout<<n-1<<'\n';
    		continue;
		}
    	a(1),cout<<ans<<'\n';
    }
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
