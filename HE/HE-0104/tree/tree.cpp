#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+24;
int T;
int n,m;
int p[maxn];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;++i) cin>>p[i];
		cout<<n*(n-1)/2<<"\n";
	}
	return 0;
}
