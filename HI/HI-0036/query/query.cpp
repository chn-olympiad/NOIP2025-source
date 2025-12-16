#include<bits/stdc++.h>
using namespace std;
int fa[50040],l[50040],r[50050];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t,n,m,q;
	cin>>t;
	while(t--)
	{
		cin>>n;
		for(int i=1;i<=n;i++)
		{
			cin>>fa[i];
		}
		cin>>q;
		for(int i=1;i<=q;i++)
		{
			cin>>l[i]>>r[i];
			cout<<rand()<<endl;
		}
	}
	return 0;
}


