#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int price1;
	int price2;
	int total;
};
node v[200005];
int minid=-1;
int minzhi=1145141919810;
int a1[200005]={0};
int ji1=0;
int a2[200005]={0};
int ji2=0;
int s1=0;
int s2=0;
int cnt=0;
int mp=0;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>v[i].price1>>v[i].price2;
		v[i].total=v[i].price1+v[i].price2;
		if(v[i].total<minzhi)
		{
			minid=i;
			minzhi=v[i].total;
		}
	}
	if(v[minid].price1>v[minid].price2) mp=v[minid].price2;
	else mp=v[minid].price1;
	int minl=v[minid].price1;
	int minr=v[minid].price2;
//	cout<<minl<<" "<<minr<<endl;
	for(int i=1;i<=n;i++)
	{
		if(i==minid) continue;
		if(v[i].price1<=mp)
		{
			a1[++ji1]=v[i].price1;
		}
		else if(v[i].price1<max(minl,minr))
		{
			a2[++ji2]=v[i].price1;
		}
	}
	sort(a1+1,a1+1+ji1);
	sort(a2+1,a2+1+ji2);
//	for(int i=1;i<=2;i++)
//	{
//		cout<<a2[i];
//	}
	if(minl==mp)
	{
		for(int i=1;i<=ji1;i++)
		{
			if(a1[i]<=m)
			{
				cnt++;
				m-=a1[i];
			}
			else break;
		}
		int end;
		if(m>=minl)
		{
			cnt++;
			m-=minl;
		} 
		for(int i=1;i<=ji2;i+=2)
		{
			end=i;
			if(i==ji2) break;
			if(a2[i]+a2[i+1]<minzhi)
			{
				cnt+=2;
				m-=a2[i];
				m-=a2[i+1];
			}
			else break;
		}
		int k=m/minzhi;
		cnt+=k*2;
		m-=minzhi*k;
		for(int i=end;i<=ji2;i++)
		{
			if(m>=a2[i])
			{
				m-=a2[i];
				cnt++;
			}
		}
		if(m>=minl) cnt++;
		cout<<cnt;
	}
	else
	{
		for(int i=1;i<=ji1;i++)
		{
			if(a1[i]<=m)
			{
				cnt++;
				m-=a1[i];
			}
			else break;
		}
	//	cout<<m<<endl;
		int end;
		for(int i=1;i<=ji2;i+=2)
		{
			end=i;
			if(i==ji2) break;
			if(a2[i]+a2[i+1]<minzhi)
			{
				m-=a2[i];
				m-=a2[i+1];
				cnt+=2;
			}
			else break;
		}
		int k=m/minzhi;
		cnt+=k*2;
		m-=minzhi*k;
		for(int i=end;i<=ji2;i++)
		{
			if(m>=a2[i])
			{
				cnt++;
				m-=a2[i];
			}
		}
		if(m>=minl) cnt++;
		cout<<cnt;
	}
	return 0;
}
