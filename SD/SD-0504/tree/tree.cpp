#include<bits/stdc++.h>
using namespace std;
int n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--){
		for(int i=1;i<=n;i++) v[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			v[x].push_back(i);
		}
		 
	}
	return 0;
}
