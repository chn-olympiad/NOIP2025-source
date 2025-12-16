#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+5;
int n;
LL m;
LL ji[N];

int cmp(LL a,LL b)
{
	return a<b;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	LL ou,sum,minou,minji;
	LL minsum=LLONG_MAX;
	for(int i=1;i<=n;i++)
	{
		cin>>ji[i]>>ou;
		sum=ji[i]+ou;
		if(sum<minsum) 
		{
			minsum=sum;
			minou=ou;
			minji=ji[i];
		}
	}
	sort(ji+1,ji+n+1,cmp);
	LL cnt=0;
	int k=1;
	for(int i=1;i<=n;i+=2)
	{
		if(k+1<=n && ji[k]+ji[k+1]<minsum && m>0)
		{
			m=m-ji[k]-ji[k+1];
			k+=2;
			cnt+=2;
		}
		else break;
	}
	cnt+=(m/minsum)*2;
	m%=minsum;
	int p=0;
	while(m>0)
	{
		if(p==0)
		{
			if(ji[k]<minou) 
			{
				m-=ji[k];
				k++;
				cnt++;
			}
			else 
			{
				p=1;
				m-=minou;
				cnt++;
			}
			
		}
		else 
		{
			if(ji[k]<minji) 
			{
				m-=ji[k];
				k++;
				cnt++;
			}
			else 
			{
				p=0;
				m-=minji;
				cnt++;
			}			
		}		
	}
	if(m<0) cnt--;
	cout<<cnt;
	return 0;
}
