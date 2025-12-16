#include<bits/stdc++.h>
using namespace std;
int  main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>p[i];
		init();
		cout<<ans<<"\n";
	}
	return 0;
} 
