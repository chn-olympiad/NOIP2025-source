#include<bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
int n,m,x[100005],y[100005],tot,mxtot,l=1;
struct N{
	int x,y,sum;
}misum;
signed main()
{
	File("candy");
	ios::sync_with_stdio(false);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>n>>m;
	misum.sum=100000000000000000ll;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<misum.sum)
		{
			misum.x=x[i];
			misum.y=y[i];
			misum.sum=x[i]+y[i];
		}
	}
	x[n+1]=100000000000000000ll;
	sort(x+1,x+n+1);
	tot=m/misum.sum*2;
	m=m%misum.sum;
	while(m>=x[l])
	{
		m-=x[l];
		l++;
		tot++;
	}
	mxtot=tot;
	while(1)
	{
		if(x[l]<misum.x)
		{
			tot-=2;
			m+=misum.sum;
			while(m>=x[l])
			{
				m-=x[l];
				l++;
				tot++;
			}
		}
		else
		{
			tot-=1;
			m+=misum.y;
			while(m>=x[l])
			{
				m-=x[l];
				l++;
				tot++;
			}
		}
		if(tot<mxtot)
			break;
		mxtot=tot;
	}
	cout<<mxtot;
	return 0;
}
/*
感觉是神秘 trick 题
最终一定是部分单独卖一颗部分卖两颗，考虑反悔贪心
先找卖两颗最便宜的，卖到上限，然后重复尝试反悔最后一颗
然后拿前卖其他糖的第一颗，如果反悔一组后没有改进就推出
显然返回只会尝试卖其他糖的第一颗 
给糖再按第一颗的价格排序
扫一下，因为只有 n 颗 ，所以这里最多O(n)
OK 8:39 思路完成
开写 
AC 8:52
*/
