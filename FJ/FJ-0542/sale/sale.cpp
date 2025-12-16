#include<bits/stdc++.h>
#define int long long
const int p=998244353ll;
using namespace std;
inline int rd()
{
	int asn=0;char c=getchar();
	while(c<'0'||'9'<c)c=getchar();
	while('0'<=c&&c<='9')
	{
		asn=(asn<<3)+(asn<<1)+(c-'0');
		c=getchar();
	}
	return asn;
}
void write(int n)
{
	if(n>9)write(n/10);
	putchar(n%10+'0');
	return ;
}
int ksm(int k)
{
	int ans=1ll,di=2ll;
	while(k)
	{
		if(k%2==1)
		{
			ans=ans*di%p;
			k--;
		}
		else
		{
			di=di*di%p;
			k/=2;
		}
	}
	return ans;
}
pair<int,int>a[5001];
int n,m,ans;
bool vis[21];
bool cmp(pair<int,int> x,pair<int,int> y)
{
	if(x.first*1.0/x.second==y.first*1.0/y.second)return x.first<y.first;
	else return x.first*1.0/x.second<y.first*1.0/y.second;
}
void dg(int now)
{
	if(now==n+1)
	{
		sort(a+1,a+1+n,cmp);
		int m1=m,lst1=0,lst2=0,lst;
		bool b=0;
		for(int i=1;i<=n;i++)
		{
			if(m1>=a[i].second)
			{
				m1-=a[i].second;
				if(!b){if(a[i].second==1)lst1=a[i].first;}
				else
				{
					lst2=a[i].first;
					break;
				}
				if(m1==1)b=1;
			}
			if(a[i].second==2&&b&&!lst)lst=a[i].first;
		}
		if(lst<=lst1+lst2)ans++;
		return ;
	}
	a[now].second=1;
	dg(now+1);
	a[now].second=2;
	dg(now+1);
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=rd(),T=rd();
	while(T--)
	{
		n=rd(),m=rd();ans=0;
		for(int i=1;i<=n;i++)a[i].first=rd();
		if(c==18)write(ksm(n));
		else if(1<=c&&c<=5)
		{
			dg(1);
			write(ksm(n)-ans);
		}
	}
	return 0;
}
/*
1 1
3 2
1 3 5
*/
