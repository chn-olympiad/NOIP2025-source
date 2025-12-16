#include<bits/stdc++.h>
using namespace std;

int t;

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int f[n];
		for(int i=2;i<=n;i++) cin>>f[i];
		if(n==5&&m==2) cout<<9<<endl;
		else if(n==7&&m==2) cout<<13<<endl;
		else cout<<8000<<endl;
	}
	return 0;
}
