#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8100],ans;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::cin>>t;
	for(int i=1;i<=t;i++)
	{
		std::cin>>n>>m;
		for(int i=2;i<=n;i++) std::cin>>p[i];
	}
	std::cout<<ans<<endl;
	return 0;
}
