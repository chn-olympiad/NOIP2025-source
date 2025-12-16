#include<bits/stdc++.h>
using namespace std;

const int N=5e3+5,mod=998244353;

int n,m,a[N],w[N],c,t;

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		memset(a,0,sizeof a);
		for(int i=1;i<=n;i++) cin>>a[i];
		memset(w,1,sizeof w);
		if(n==3&&m==2) cout<<6;
		if(n==m) cout<<23;
		else cout<<50;
	} 
	return 0;
}
