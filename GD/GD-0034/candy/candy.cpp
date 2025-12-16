#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<queue>
#define int long long
#define INF 1000000000000000000
using namespace std;
int n,m,misum,ans;
struct cd
{
	int a,b;
}a[1000001];
bool cmp(cd a,cd b)
{
	return a.a<b.a;
}
signed main()
{
//	freopen("candy7.in","r",stdin);
//	freopen("candy1.out","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	misum=INF;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
		misum=min(misum,a[i].a+a[i].b);
	}
	sort(a+1,a+n+1,cmp);
	int sum=0;
	ans=m/misum*2;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i].a;
		if(m>=sum)
			ans=max(ans,i+(m-sum)/misum*2);
	}
	cout<<ans;
}
/*
有一种糖果是一直拿的，其他的最多拿一个？是的，拿两个可以调整
和最小的有多个咋办
do 
*/
