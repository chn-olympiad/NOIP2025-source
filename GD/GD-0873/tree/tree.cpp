#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int fa[10010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>fa[i];
			ans=(ans+fa[i])%(n*2+1);
		}
		cout<<ans<<endl;
	}
	return 0;
} 
