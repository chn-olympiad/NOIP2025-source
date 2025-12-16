#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8005];
vector<int> son[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];son[fa[i]].push_back(i);
		}
		if(m==2){
			cout<<n+1<<"\n";
			continue;
		}
	}
	return 0;
} 
