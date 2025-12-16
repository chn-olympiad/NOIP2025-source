#include<bits/stdc++.h>
using namespace std;
int fa[10000];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>fa[i];
		}
		cout<<rand()<<endl;
	}
	return 0;
}


