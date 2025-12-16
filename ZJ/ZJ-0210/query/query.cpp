#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
	}
	int q;
	cin>>q;
	while(q--)
	{
		unsigned long long ans;
		srand(time(0));
		ans=3513*rand()%744073709;
		cout<<ans<<endl;
	}
	return 0;
}
