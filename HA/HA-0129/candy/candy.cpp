#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
long long n,m,x[maxn],y[maxn]; 
bool ex[maxn];
inline long long fread()
{
	long long x=0,k=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-') k=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return x*k;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	n=fread();m=fread();
	double mave=double(INT_MAX);
	int i;
	for(i=1;i<=n;i++)
	{
		x[i]=fread();y[i]=fread();
		double ave=(double(x[i])+double(y[i]))/2;
		mave=min(mave,ave);//min_ave
	}
	bool k=1;
	long long ans=0;
	sort(x+1,x+n+1);
	for(i=1;i<=n&&m>=x[i];i++)
	{
		if(k&&(x[i]>=mave))
		{
			k=0;
			long long m2=mave*2;
			ans+=2*(m/m2);
			m%=m2;
			if(m<x[i]) break;
		}
		ans++;
		m-=x[i];
		ex[i]=!ex[i];
	}
	for(i=1;i<=n;i++)
	{
		if(ex[i]&&y[i]<=m){m-=y[i];ans++;}
		if((!ex[i])&&x[i]<=m){m-=x[i];ans++;}
	}
	cout<<ans;
	return 0;
}
//念往昔 我急旋慢转你抚琴低吟
//到如今 重唱此曲却已无你
//莫叹息 我再舞一曲你意乱情迷
//空余忆 良辰美景多可惜
//退役了，后会有期！某菱形网站id TitaniumDXD 
