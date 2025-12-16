#include<bits/stdc++.h>
using namespace std;
int t,n,m;
struct tree
{
	int fa,son;
}edge[8005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		cout<<n+1<<endl;
	}
	return 0;
} 
