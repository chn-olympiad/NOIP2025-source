#include<bits/stdc++.h>
using namespace std;
int a[5005],book[5005],w[5005];
int c,t,n,m,i,j;
int sum=0,num=0;
bool cmp(int x,int y)
{
	return x>y;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t>>n>>m;
	for(j=1;j<=t;j++)
	{
		for(i=0;i<n;i++)
	    {
		    cin>>a[i];
	    }
	    sort(a,a+n,cmp);
	    for(i=0;i<m;i++)
	    {
			sum+=a[i];
		}
		if(sum>=a[0]) num++;
		num=num%998244353;
		cout<<num;
	}

 return 0;
}
