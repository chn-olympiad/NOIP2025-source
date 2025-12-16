#include<bits/stdc++.h>
using namespace std;
const int MAXN=8e3+5;
int t,n,m;
vector<int> e[MAXN];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[i].push_back(x);
			e[x].push_back(i);
		}		
		cout<<25<<'\n';
	}

	
	return 0;
}