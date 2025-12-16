#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,q;
int afo[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>afo[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		if(afo[l]==l)
		{
			cout<<afo[l]<<endl;
		}
		else cout<<0<<endl;
	}
	return 0;
}

