#include<bits/stdc++.h>
using namespace std;
int p[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m;
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>m;
		long long ans=0;
		for(int i=1;i<n;i++)
		{
			cin>>p[i];
			ans+=p[i];
		}
		ans+=p[n-2];
		cout<<ans<<endl;
	}
	return 0;
}
