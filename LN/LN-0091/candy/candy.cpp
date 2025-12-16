#include<bits/stdc++.h>
using namespace std;
int odd[100005];
int ou[100005];
float money[100005];
long long good[100005];
int used[100005];
long long ans=0;
int cmpfl(float a,float b)
{
	return a<b;
}
int cmpll(long long a,long long b)
{
	return a<b;
}
int cmpint(int a,int b)
{
	return a<b;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&odd[i],&ou[i]);
		money[i]=(odd[i]+ou[i])/2.0;
	}
	sort(money+1,money+n+1,cmpfl);
	float best=money[1];
	int bestnum;
	float aa;
	for(int i=1;i<=n;i++)
	{
		aa=(odd[i]+ou[i])/2.0;
		if(aa==best)
		{
			bestnum=i;
		}
	}
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		good[i]=99999999999999999;
	}
	for(int i=1;i<=n;i++)
	{
		if(odd[i]<money[1])
		{
			good[i]=odd[i];
			cnt++;
		}
	}
	sort(good+1,good+n+1,cmpll);
	int now=odd[bestnum];
	int k=1;
	while(good[k]!=0&&m>=good[k]&&good[k]<=9999999999999)
	{
		if(good[k]==odd[bestnum])
		{
			now=ou[bestnum];
		}
		m-=good[k];
		ans++;
		k++;
	}
	long long w;
	w=m/(odd[bestnum]+ou[bestnum]);
	ans+=w;
	ans+=w;
	long long v=(odd[bestnum]+ou[bestnum])*w;
	m-=v;
	while(m>=now)
	{
		m-=now;
		ans++;
		if(now==odd[bestnum])
		{
			now=ou[bestnum];
		}
		else if(now==ou[bestnum])
		{
			now=odd[bestnum];
		}
	}
	sort(odd+1,odd+n+1,cmpint);
	while(m>=odd[k-1]&&odd[k-1]!=0)
	{
		m-=odd[k-1];
		k++;
		ans++;
	}
	cout<<ans;
	return 0;
}
