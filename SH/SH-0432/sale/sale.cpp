#include<bits/stdc++.h>
#define int long long
#define ll long long
#define db double
#define ls (z<<1)
#define rs (z<<1|1)
#define N4 (N<<2)
#define M4 (M<<2)
#define I (i&1)
#define II (i&1^1)
#define il inline
using namespace std;
const int N=5e3,p=998244353ll;
int q_m(int x,int y)
{
	int ret=1;
	while(y)
	{
		if(y&1) ret*=x,ret%=p;
		x*=x,x%=p;
		y>>=1;
	}
	return ret;
}
int fac[N+10],inv[N+10];
int C(int x,int y)
{
	if(y>x) return 0;
	return fac[x]%p*inv[y]%p*inv[x-y]%p;
}
int n,m;
int a[N+10],b[N+10],c[N+10];
void work()
{
	int ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		int l=1,r=i-1,best=-1;
		while(l<=r)
		{
			int mid=(l+r)>>1;
			if(a[mid]*2>=a[i])
			{
				best=mid;
				r=mid-1;
			}
			else l=mid+1;
		}
		int w=best;
		if(best==-1) w=i+1;
//		cout<<i<<" "<<w<<endl;
		
		for(int j=w;j<=i;j++)
		{
			if(j==i) continue;
			int ret=0;
			if(j<i)
			{
				int w2=i-j;
				int w1=n-i;
				int w3=w1+w2+1-m;
				for(int k=0;k<=w1;k++)
				{
					int v=k-w3;
					if(v<0) continue;
					if(v>w2) break;
					ret+=C(w1,k)*C(w2,v)%p;
				}
			}
			else 
			{
				int www=(j-i-1)*2+n-j+2;
				if(www>m) continue;
				else ret=C(n-j,m-www);
			}
//			cout<<i<<" "<<j<<" "<<ret<<endl;
			
			int lll=1,rr=w-1;
			best=-1;
			while(lll<=rr)
			{
				int mid=(lll+rr)>>1;
				if(a[mid]+a[j]<a[i])
				{
					lll=mid+1;
					best=mid;
				}
				else rr=mid-1;
			}
			int ret2=0;
			if(best==-1) ret2=1;
			else ret2=q_m(2,best);
//			if(a[j])
			ans+=ret*ret2%p;
			ans=(ans%p+p)%p;
		}
	}
	cout<<(q_m(2,n)-ans+p)%p<<endl;
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
	fac[0]=1;
	for(int i=1;i<=N+1;i++) 
	{
		fac[i]=fac[i-1]*i%p;
	}
//	cout<<q_m(2,3)<<endl;
	inv[N+1]=q_m(fac[N+1],p-2);
	for(int i=N;~i;i--)
	{
		inv[i]=inv[i+1]*(i+1)%p;
	}
//	cout<<fac[3]*inv[3]%p<<endl;
//	cout<<C(5,4);
	int rubbish;
	cin>>rubbish;
	int t;
	cin>>t;
	while(t--)
	{
		work();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
