#include<bits/stdc++.h>
using namespace std;
const int M=5e4+5;
int w[3],a[M],z[M];
long long c,m,n,t,li,shi;
inline void solve(int n,int m){
	long long ans,shi,li;
	int k=0;
	double xjb;
	if(n==1)
	{
		cout<<2;
	}
	if(n==2)
	{
		for(int i=1;i<=2;i++)
		{
			for(int j=1;j<=n;j++){
				xjb=a[i]/w[i];
				z[k++]=xjb;
				sort(z+1,z+k+1);
			}
		}
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	w[1]=1;w[2]=2;
	while(t--)
	{
		cin>>n>>m;
		solve(n,m);
	}
	return 0;
}
