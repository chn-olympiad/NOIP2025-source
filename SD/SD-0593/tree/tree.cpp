#include<bits/stdc++.h>
using namespace std;
int t,n,m,p; 
long long ans;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<n;i++)
		{
			cin>>p;
			ans+=p;	
		}
		cout<<ans+2<<"\n";
	}
	cout<<endl;
	return 0;
}
