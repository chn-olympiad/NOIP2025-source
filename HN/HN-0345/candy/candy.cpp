#include<bits/stdc++.h>
#define int size_t
using namespace std;
// struct stu
// {
// 	int x,y;
// 	bool operator<(const stu& b)const
// 	{
// 		return y>b.y;
// 	}
// };
// priority_queue<stu>q;
int a[10000005],b[10000005],n,m,ans=0;
// int cmp(int x,int y)
// {
// 	return x<y;
// }
main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	int sum=0,f=1;
	// cerr<<b[1]<<"\n";
	for(int i=1;i<=n;++i)
	{
		// cerr<<a[i]<<" ";
		if(a[i]*2>b[1])
		{
			f=i;
			break;
		}
		else if(sum+a[i]>m)
		{
			cout<<ans;
			return 0;
		}
		ans++;
		sum+=a[i];
	}
	m-=sum;
	ans+=(m/b[1])*2;
	m=m%b[1];
	for(int i=f-1;i>=1;--i)//如果去掉了它还能凑
	{
		if(a[i]+m>=b[1])
		{
			cout<<ans-1+2;
			return 0;
		}
	}
	for(int i=f;i<=n;++i)
	{
		if(m>=a[i])
		{
			ans++;
			m-=a[i];
		}
		else
			break;
	}
	cout<<ans;
	return 0;
}
//孩子们，我读成一道我做过的题目了。但是一样简单
//孩子们，我题没有读错，我输入错了
/*

4 12
4 2
3 10
3 10
3 10

*/