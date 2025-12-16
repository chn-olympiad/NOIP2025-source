#include<bits/stdc++.h>
using namespace std;
long long a,b,c,as[6002],out,bs[6002],cs[6002],ls[6002],rs[6002],fac[6002],inv[6002],s1,s2,s3,r,id;
const int m=998244353;

long long fpow(long long a,long long b,long long m)
{
	if(b<0)return 0;
	long long r=1;
	for(a%=m;b;b>>=1)
	{
		if(b&1)r*=a,r%=m;
		a*=a;a%=m;
	}
	return r;
}

long long getC(long long a,long long b)
{
	if(a<b||b<0)return 0;
	return fac[a]*inv[b]%m*inv[a-b]%m;
}

struct candy
{
	int id,v,p;
}can[6001];

int cmp(candy a,candy b)
{
	if(a.v*b.p!=b.v*a.p)return a.v*b.p>b.v*a.p;
	if(a.v!=b.v)return a.v>b.v;
	return a.id<b.id;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>a;fac[0]=1;
	for(int i=1;i<=6e3;i++)fac[i]=fac[i-1]*i%m;
	inv[6000]=fpow(fac[6000],m-2,m);
	for(int i=5999;i>=0;i--)inv[i]=inv[i+1]*(i+1)%m;
	for(int i=1;i<=a;i++)
	{
		cin>>b>>c;out=0;
		for(int j=1;j<=b;j++)
		{
			cin>>as[j];
		}
		sort(as+1,as+b+1);
		if(id==18)
		{
			cout<<fpow(2,b,m)<<'\n';
			continue;
		}
		if(b<=10)
		{
			for(int j=0;j<1<<b;j++)
			{
				int cc=c,l1=0,l2=0,l=0;
				for(int k=1;k<=b;k++)
				{
					can[k].id=k;
					can[k].p=((j>>(k-1))&1)+1;
					can[k].v=as[k];
				}
				sort(can+1,can+b+1,cmp);
				for(int k=1;k<=b;k++)
				{
					if(cc<can[k].p)
					{
						if(can[k].p==2&&!l)l=can[k].v;
					}
					else
					{
						cc-=can[k].p;
						if(can[k].p==1)l2=l1,l1=can[k].v;
					}
				}
				if(!cc&&l1&&l2&&l1+l2<l||cc==1&&l1&&l1<l)out++;
			}
			cout<<(fpow(2,b,m)+m-out)%m<<'\n';
			continue;
		}
		for(int j=1;j<=b;j++)
		{
			bs[j]=lower_bound(as+1,as+b+1,as[j]*2)-as;
			if(as[1]*2>as[j])cs[j]=0;
			else cs[j]=upper_bound(as+1,as+b+1,as[j]/2)-as-1;
			ls[j]=lower_bound(as+1,as+b+1,as[j])-as;
			rs[j]=upper_bound(as+1,as+b+1,as[j])-as-1;
		}
		if(c==2)
		{
			for(int j=1;j<b;j++)
			{
				if(as[j]*2>as[b])out++;
				for(int k=1;k<j;k++)
				{
					if(as[j]+as[k]<as[b]&&as[j]*2>as[b])out+=fpow(2,k-1,m),out%=m;
				}
			}
			cout<<(fpow(2,b,m)+m-out)%m<<'\n';
			continue;
		}
		for(int j=1;j<=b;j++)
		{
			r=b-bs[j]+1;
			for(int k=0;k<=r;k++)
			{
				out+=getC(bs[j]-cs[j]-2,c-1-r-k-1)*getC(r,k)%m;
				out+=(m-(getC(rs[j]-cs[j]-1,c-1-r-k-1-(bs[j]-rs[j]-1))*getC(r,k)%m))%m;
				out%=m;
			}
		}
		for(int j=1;j<=b;j++)
		{
			for(int k=1,x=j+1;k<j;k++)
			{
				for(;x<=b&&as[j]+as[k]>=as[x];x++);
				s1=b-bs[j]+1,s2=bs[j]-j,s3=bs[j]-x;
				out+=fpow(2,k-1,m)*getC(s1+s2,c-s1-2)%m;
				out%=m;
				out+=fpow(2,k-1,m)*(m-getC(s1+s2-s3,c-s1-2-s3))%m;
				out%=m;
			}
		}
		cout<<(fpow(2,b,m)+m-out)%m<<'\n';
	}
	return 0;
}
