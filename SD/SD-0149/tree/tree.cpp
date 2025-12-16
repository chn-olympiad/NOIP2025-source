#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8e3+5;
int T,n,m,aa,c[N],l,la;
bool b[N][N];
vector<int>v[N];
void check(int st){
	b[st][c[st]]=1;
	for(int i=0;i<v[st].size();i++){
		check(v[st][i]);
		for(int j=0;j<n;j++){
			b[st][j]=b[st][j]|b[v[st][i]][j];
		}
	}
	for(int i=0;i<=n;i++){
		if(!b[st][i]){
			la+=i;
//			cout<<la<<" "<<i<<endl;
			return;
		}
	}
}
void dfs(int st){
	if(st==n+1){
		la=0;
		check(1);
		l=max(l,la);
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				b[i][j]=0;
			}
		}
		return;
	}
	for(int i=0;i<n;i++){
		c[st]=i;
		dfs(st+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>aa;
			v[aa].push_back(i);
		}
		l=0;
		dfs(1);
		cout<<l<<endl;
	}
	return 0;
}
/*

*/
