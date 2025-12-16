#include<bits/stdc++.h>
using namespace std;
int yuan[5001];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		int x;
		int ans=x%998244353;
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>yuan[i];
		cout<<ans<<endl;
	}
return 0;
}
