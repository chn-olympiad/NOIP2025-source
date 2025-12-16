#include<bits/stdc++.h>
#define ll long long
using namespace std;
int t,n,m,x[8003];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<n;i++) cin>>x[i];
		cout<<n*m-1<<'\n';
	}
	return 0;
} 
