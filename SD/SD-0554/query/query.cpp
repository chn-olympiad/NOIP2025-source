#include<bits/stdc++.h>
using namespace std;
int n;
int a[1000010];
int q;
int l[1000010],r[1000010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q; 
	for(int i=1;i<=q;i++)
	{
		cin>>l[i]>>r[i];
		cout<<rand()<<endl;
	}
		
	return 0;
}

