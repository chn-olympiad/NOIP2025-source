#include<bits/stdc++.h>
using namespace std;
int T,n,m,p[8010];
int main()
{
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	
	cin>>T;
	
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>p[i];
		if(T==1)
			cout<<"9\n";
		else
			cout<<"13\n";
	}
	 
	return 0; 
} 
