#include <algorithm>
#include <iostream>
#include <utility>
#include <iomanip>
#include <cstring>
#include <cstdio>
#include <string>
#include <vector>
#include <queue>
#include <map>
#include <set>

#define int long long
#define db double
#define u unsigned
#define endl "\n"

using namespace std;

const int N=5e4+10,mod=998244353;
int n,a[N],m,id,t,f[N];

struct node
{
	int a,w;
	bool operator<(const node &x)
	{
		return a*x.w==x.a*w?a>x.a:a*x.w>x.a*w;
	 } 
 }b[N];
 
int fpow(int x,int y)
{
	int res=1,a=x;
	while(y)
	{
		if(y&1) res=(res*a)%mod;
		a=(a*a)%mod;
		y>>=1;
	}
	return res;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>id>>t;
	while(t--)
	{
		if(id<=5)
		{
			int ans=0;
			cin>>n>>m; 
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++) 
				{
					if(i&(1<<(j-1))) 
					{
						b[j]={a[j],2}; 
					}
					else
					{
						b[j]={a[j],1}; 
					}
				}
				for(int i=1;i<=m;i++) f[i]=0;
				sort(b+1,b+1+n);
				int temp=m,res=0;
				for(int i=1;i<=n;i++)
				{
					if(temp>=b[i].w)
					{
						temp-=b[i].w;
						res+=b[i].a;
					}
				}
				for(int i=1;i<=n;i++)
				{
					for(int j=m;j>=b[i].w;j--)
					{
						f[j]=max(f[j],f[j-b[i].w]+b[i].a);
					}
				}
				if(f[m]==res) 
				{
					ans++;
					//cout<<i<<endl;
				}
				//cout<<i<<" "<<res<<" "<<f[m]<<endl;
			}
			cout<<ans<<"\n";
		}
		else if((id==16)||(id==18)) 
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i]; 
			cout<<fpow(2,n);
		}
		else if(id==17)
		{
			int ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++) 
				{
					f[j*2]=f[j*2+1]=0;
					if(j==i) 
					{
						b[j]={a[j],1}; 
					}
					else
					{
						b[j]={a[j],2}; 
					}
				}
				sort(b+1,b+1+n);
				int temp=m,res=0;
				for(int i=1;i<=n;i++)
				{
					if(temp>=b[i].w)
					{
						temp-=b[i].w;
						res+=b[i].a;
					}
				}
				for(int i=1;i<=n;i++)
				{
					for(int j=m;j>=b[i].w;j--)
					{
						f[j]=max(f[j],f[j-b[i].w]+b[i].a);
					}
				}
				if(f[m]!=res) ans++;
			}
			cout<<(fpow(2,n)-ans+mod)%mod<<"\n";
		}
	}
	return 0;
}
/*
5 2
305764027 611528054 216514119 395013935 395013935
28pts
NOIP 2025 AK RP++!!! 
*/
