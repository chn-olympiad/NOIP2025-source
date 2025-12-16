#include<bits/stdc++.h>
using namespace std;
const unsigned long long N=1e6+5;
unsigned long long n;
long long m;
bool ju[N];
struct c
{
	long long xi=0;
	long long yi=0;
	long long sum;
}p[N];
inline bool cmpByxi(c c1,c c2)
{
	if(c1.xi<=c2.xi)
	{
		return true;
	}
	else
	{
		return false;
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long minsum=9999999999;
	long long ans=0;
	for(unsigned long long i=1;i<=n;i++)
	{
		cin>>p[i].xi>>p[i].yi;
		p[i].sum=(p[i].xi*1.0+p[i].yi*1.0)*1.0;
		minsum=min(minsum,p[i].sum);
	}
	sort(p+1,p+1+n,cmpByxi);
	ans+=(m/minsum)*2;
	m=m%minsum;	
	if(m==0)
	{
		cout<<ans;
	}
	else
	{
		unsigned long long cnt=1;
		while(cnt<=n)
		{
			if(m-p[cnt].xi>=0)
			{
				m-=p[cnt].xi;			
				ans++;
			}
			else
			{
				break;
			}
			cnt++;
		}
		cout<<ans;
	}
	return 0;
}
