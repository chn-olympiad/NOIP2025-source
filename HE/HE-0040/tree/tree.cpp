#include<bits/stdc++.h>
using namespace std;
const int inf=5e3+10;
int n,m;
vector<int> e[inf];
signed main(){
	// freopen("tree.in","r",stdin);
	// freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=2,o;i<=n;i++){
		cin>>o;
		e[o].emplace_back(i);
	}
	cout<<n+1<<'\n';
}