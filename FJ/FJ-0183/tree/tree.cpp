#include<bits/stdc++.h>
using namespace std;
const int N=1e4+100;
int t,n,m;
int p[N];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n-1;i++)
		{
			cin>>p[i];
		}
		cout<<n+1<<endl;
	}
	return 0;
}
