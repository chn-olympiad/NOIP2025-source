#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
struct node{
	long long gi,ou,sum;
} a[100100];
bool cmp1(node a,node b)
{
	return a.gi<b.gi;
}
long long check(long long mid,long long pre)
{
	long long ans = 0;
	ans += mid*2;
	long long cnt = m - mid*pre;
	for(int i=1;i<=n;i++)
	{
		if(a[i].gi<=cnt and a[i].gi<pre) 
		{
			ans++;
			cnt-=a[i].gi;
		}
	}
	return ans;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long pre = 1e12;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].gi>>a[i].ou;
		a[i].sum = a[i].gi+a[i].ou;
		pre = min(pre,a[i].sum);
	}
	sort(a+1,a+n+1,cmp1);
	long long l=1,r = m/pre+1;
	while(l<r)
	{
		long long ll = (r-l)/3+l;
		long long lr = (r-l)*2/3+l;
		if(check(ll,pre)<check(lr,pre))
		{
			l = ll+1;
		}
		else
		{
			r = lr;
		}
	}
	cout<<check(r,pre)<<endl;
	return 0;
}