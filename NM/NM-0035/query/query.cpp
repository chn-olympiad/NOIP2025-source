#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[100010];
int main()
{
	freopen("query","r",stdin);
	freopen("query","w",stdout);
	int n;
	cin>>n;int mx=-1000000;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
			
		mx=max(a[i],mx);
	}
	int q;cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		cout<<mx<<endl;
	}
	return 0;
}
