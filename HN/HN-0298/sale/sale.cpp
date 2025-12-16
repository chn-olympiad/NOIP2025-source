#include<bits/stdc++.h>
using namespace std;
int a[5005];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int n,m,c,t,i,j;
	cin>>c>>t;
	for(i=1;i<=t;++i)
	{
		cin>>n>>m;
		for(j=1;j<=n;++j)
			cin>>a[j];
		cout<<a[1]*m<<endl;
	}
    fclose(stdin);
	fclose(stdout);
	return 0;
}
