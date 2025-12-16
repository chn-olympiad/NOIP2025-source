#include<bits/stdc++.h>
using namespace std;
long long t,n,m,p[8005],num,ans;
int main()
{
	freopen("tree.in.txt","r",stdin);
	freopen("tree.out.txt","w",stdout);
	cin>>t;
	for (int i=1;i<=t;i++)
	{
		num=0;
		ans=0;
		cin>>n>>m;
		for (int j=1;j<n;j++)
		{
			cin>>p[j];
			if (p[j]==1)
				num+=1;
		}
		ans=n*num;
		cout<<ans-1<<endl;
	}
	return 0;
}
