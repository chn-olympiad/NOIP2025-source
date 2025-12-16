//m<=10^18(要开long long) 使用贪心 
#include<bits/stdc++.h> 
using namespace std;
struct candy{
	long long yi,er,zong;
} a[100005];
long long a1[100005];
long long n,m,ans=0,cou=-1;
bool cmp(candy q,candy p)
{
	if(q.zong!=p.zong)return q.zong<p.zong;
	if(q.yi!=p.yi)return q.yi<p.yi;
	return q.er<p.er;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)//读入 
	{
		cin>>a[i].yi>>a[i].er;
		a[i].zong=a[i].er+a[i].yi;
		a1[i]=a[i].yi;
	}
	
	//贪心排序 
	sort(a,a+n,cmp);
	sort(a1,a1+n);
	
	for(int i=1;i<n;i++)//前缀和优化买一个 
	{
		a1[i]=a1[i-1]+a1[i];
	}
	int flag=0;
	for(int i=0;i<n;i++)//计算买两个最大数量 
	{
		long long maxge=0;
		if(m<a[i].zong)break;
		for(int j=0;j<n;j++)//剩下的钱买前一个 
		{
			long long m1=m;
			if(m1<a1[j])break;
			m1-=a1[j];
			long long k=m1/a[i].zong;
			long long ge=j+1+k*2;
			maxge=max(maxge,ge);
		}
		cou=max(cou,ans+maxge);
		long long k=m/a[i].zong;
		ans+=k*2;
		m-=k*a[i].zong;
	}
	cout<<max(cou,ans);
	return 0;
}
