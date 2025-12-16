#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;

int T,n,m;
int p[N];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
		}
		cout<<n*2-1<<"\n";
	}
	return 0;
}
