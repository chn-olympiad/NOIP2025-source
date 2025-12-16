#include<bits/stdc++.h>
using namespace std;

int c,t,n,m,a[50005],price[2]={1,2},vis[50005],w[50005];
long long pre[35];

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pre[0]=1;
	for(int i=1;i<=1005;i++){
		pre[i]=pre[i-1]*2;
		if(pre[i]>=998244353)pre[i]-998244353;
	}
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<pre[n];
		if(t>1)cout<<"\n";
	}
	return 0;
}
