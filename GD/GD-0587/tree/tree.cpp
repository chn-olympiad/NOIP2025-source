#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		vector<int> son(n+1),fa(n+1);
		for(int i=1,x;i<=n;i++) cin>>x,son[x]++,fa[i]=x;
		cout<<n*2-1<<"\n"; 
	}
	
	return 0;
}
