#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8010]; 
void sovle()
{
	cin>>n>>m;
	for(int i=1;i<n;i++)
		cin>>fa[i];
	cout<<n+(n/m)*2<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		sovle();
	}
	return 0;
}
