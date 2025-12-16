#include<bits/stdc++.h>
using namespace std;	
long long n,m,ans=0,b[100010];
struct node {
	long long j,o,sum;
} a[100010];
bool cmp(node x,node y) {
	return x.sum<y.sum;
}
bool cmpp(node x,node y) {
	return x.j<y.j;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i].j>>a[i].o;
		a[i].sum=a[i].j+a[i].o;
	}
	sort(a+1,a+n+1,cmp);
	int summ=a[1].sum;	
	sort(a+1,a+n+1,cmpp);
	for(long long  i=1;i<=n;i++)
    b[i]=b[i-1]+a[i].j;
	for(long long i=0;i*summ<=m;i++)
	{
		long long anss=i*2,mm=i*summ;
		for(long long j=n;j>=1;j--)
		{
			if(b[j]<=m-mm)
			{
				anss+=j;
				break;
			}
		}
		ans=max(ans,anss); 
	}
	cout<<ans;
	return 0;
}
