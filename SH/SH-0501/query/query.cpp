#include<iostream>
#include<cstdio>
#include<queue>
#include<algorithm>
using namespace std;
int n,a[50005],b[50005],t,l,r;
long long tmp[50005];
void f(int l,int r)
{
	queue<int>q;
	long long cnt=0;
		int pos1=1,pos2=l;
		for(int i=1;i<=pos2;i++)
		{
			q.push(a[i]);
			cnt+=a[i];
		}
		for(int i=1;i<=n;i++)
		{
			if(pos2<i)
			{
				pos2++;
				q.push(a[pos2]);
				cnt+=a[pos2];
				if(q.size()>r)
				{
					cnt-=q.front();
					q.pop();
				}
			}
			if(q.size()<r&&pos2<n&&a[pos2+1]>0)
			{
				pos2++;
				q.push(a[pos2]);
				cnt+=a[pos2];
			}
			else
			{
				if(pos1+1<=i&&pos2<n&&q.front()<a[pos2+1])
				{
					pos2++;
					cnt+=a[pos2]-q.front();
					q.pop();
					q.push(a[pos2]);
					pos1++;
				}
			}
			if(q.size()>l&&pos1+1<=i&&q.front()<0)
			{
				pos1++;
				cnt-=q.front();
				q.pop();
			}
			tmp[i]=max(tmp[i],cnt);
		}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	cin>>t;
	while(t--)
	{
		scanf("%d %d",&l,&r);
		
		unsigned long long ans=0;
		f(l,r);
		reverse(a+1,a+n+1);
		f(l,r);
		for(int i=1;i<=n;i++)
		{
			ans^=tmp[i]*i;
		}
		printf("%llu\n",ans);
	}
}
/*
6
1 1 1 1 -5 30
1
1 3
*/
