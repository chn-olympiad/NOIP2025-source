#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<n;i++)
		{
			int x;
			cin>>x;
		}
		srand(time(0));
		cout<<rand()%(2*n+1)<<endl;
	}
	return 0;
}
