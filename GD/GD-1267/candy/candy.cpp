//code by 201012280925LSY
#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18,N=100010;
long long n,m,miji=INF,miou=INF,answer; 
struct candy
{
	long long ji;
	long long ou;
}a[N];
bool cmp(candy a,candy b)
{
	return a.ji<b.ji;
}
long long b[N],c[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].ji>>a[i].ou;
		b[i]=a[i].ji+a[i].ou;
		c[i]=a[i].ji;
	}
	sort(b+1,b+n+1);
	sort(a+1,a+n+1,cmp);
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		if(m<sum)break;
		long long cnt=i-1,tmp=m-sum;
		answer=max(answer,cnt+(tmp/b[1])*2);
		sum+=a[i].ji; 
	}
	cout<<answer;
	return 0;
}
/*
4 12
5 6
3 12
4 13
5 17
*/
