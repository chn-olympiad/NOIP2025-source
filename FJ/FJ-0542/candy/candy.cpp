#include<bits/stdc++.h>
#define int long long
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
pair<int,int>a[100001];
int mnx=2000000005ll,c[100001];
int ans,lst,ans1,m1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=rd(),m=rd();
	for(int i=1;i<=n;i++)
	{
		a[i].first=rd();
		a[i].second=rd();
		c[i]=a[i].first+a[i].second;
		a[i].first=2*a[i].first;
		a[i].second=2*a[i].second;
	}
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)mnx=min(mnx,c[i]);
	for(int i=1;i<=n;i++)
	{
		if(a[i].first<=mnx)
		{
			m-=a[i].first/2;
			lst=a[i].first/2;
			swap(a[i].first,a[i].second);
			ans++;
		}
		else break;
	}
	ans1=ans;m1=m;
	ans+=(m/mnx)*2;
	m%=mnx;
	int minn=2000000005ll;
	for(int i=1;i<=n;i++)minn=min(minn,a[i].first);
	if(m>=minn/2)ans++;
	m1+=lst;
	ans1+=(m1/mnx)*2; 
	write(max(ans1-1,ans));
	return 0;
}
