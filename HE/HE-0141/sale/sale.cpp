#include <bits/stdc++.h>
using namespace std;
int a[1000005],n,m,ans,s,w1[1000005],w2[1000005],c1,c2;
bool cmp(int x,int y)
{
	return x>=y;
}
int main()
{
	cin >> n >> m;
	for (int i=1;i<=n;i++)
	{
		cin >> a[i];
		w1[i]=1;
		w2[i]=2;
	}
	sort(a+1,a+1+n,cmp);
	for (int i=1;i<=n;i++)
	{
		s=m;
		c1=c2=0;
		
	}
	return 0;
} 
