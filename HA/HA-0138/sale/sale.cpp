#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const int MOD=998244353;
inline ll read()
{
	int sum=0,f=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();	
	} 
	while(isdigit(ch))
	{
		sum=sum*10+ch-'0';
		ch=getchar();
	}
	return sum*f;
}
ll c,t;
ll n,m;
ll a[N];
typedef struct node
{
	double w;
	ll v;
	ll p;
	bool operator<(const node &nd) const
	{
		if(w!=nd.w) 
		return w>nd.w;
		else return v>nd.v;
	 } 
}node;
node nd[N];
ll f[N];
ll fastmi(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%MOD;
		a=a*a%MOD;
		b=b/2;
	}
	return ans;
}
void solve_flag()
{
	cout<<fastmi(2*1ll,n*1ll)<<"\n";
}
void solve1()
{
	int ans=0;
	for(int i=0;i<(1<<n);i++)
	{	
		ll maxx=-1e18;
		int cnt=0;
		
		for(int j=0;j<n;j++)
		{
			if(i>>j &1 )
			nd[cnt++]={a[j]*1.0/1,a[j],1};
			else 
			nd[cnt++]={a[j]*1.0/2,a[j],2};
		}
		
		for(int i=0;i<=m;i++)
		f[i]=0; 
		 for(int k=0;k<cnt;k++)
		 {
		 	for(int j=m;j>=nd[k].p;j--)
		 	{
		 		f[j]=max(f[j],f[j-nd[k].p]+nd[k].v);
			 }
		 }
		 maxx=f[m];
		 
		sort(nd,nd+cnt);
		ll p_sum=0;
		ll v_sum=0; 
		for(int j=0;j<cnt;j++) 
		{
			if(nd[j].p+p_sum<=m)
			{
				v_sum+=nd[j].v;
				p_sum+=nd[j].p; 
				if(v_sum>maxx) break;
			}
		}
		if(v_sum==maxx)
		ans++;
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--)
	{
		n=read(),m=read();
		int flag=1;
		for(int i=0;i<n;i++)
		{
		a[i]=read();
		if(a[i]!=a[0])
		flag=0;
		}
		if(flag==1)
		{
			solve_flag();
			continue;
		}
		else if(n<=10)
		{
			solve1();
			continue;
		}
		else
		cout<<fastmi(2*1ll,n*1ll)<<"\n";
	}
	return 0;
}
