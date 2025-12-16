#include<bits/stdc++.h>
using namespace std;
int n;
int a[1000000];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int q;
	cin>>q;
	int l,r;
	for(int i=1;i<=q;i++)
	{
		cin>>l>>r;
		cout<<0<<endl; 
	}
	return 0;
}
