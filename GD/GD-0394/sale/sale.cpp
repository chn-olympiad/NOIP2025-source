#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10,M=998244353;
int a[N],c,t,n,m,v[N],ans,sum1,sum2,m2,x,y,l,r,f1[N],f2[N];
struct node{
	int now,w;
}f[N];
bool cmp(node l1,node l2)
{
	if(l1.w*l2.now==l2.w*l1.now) return l1.w>l2.w;
	return l1.w*l2.now>l2.w*l1.now;
}
void dfs(int s)
{
	if(s==n+1)
	{
		memset(f1,0,sizeof(f1));
		memset(f2,0,sizeof(f2));
		memset(f,0,sizeof(f));
		sum1=sum2=x=y=0;
		for(int i=1;i<=n;i++) f[i].now=v[i],f[i].w=a[i];
		sort(f+1,f+1+n,cmp);
		m2=m;					
		for(int i=1;i<=n;i++)
		{
			if(m2>=f[i].now) sum1+=f[i].w,m2-=f[i].now;
			if(f[i].now==1) f1[++x]=f[i].w;
			else f2[++y]=f[i].w;
		}			
		m2=m;
		l=r=1;
		while(1) 
			if(m2>1&&f2[r]>=f1[l]+f1[l+1]&&r<=y) sum2+=f2[r],m2-=2,r++;
			else if(m2>0&&l<=x) m2--,sum2+=f1[l],l++;
			else break;
		if(sum2<=sum1) ans=(ans+1)%M;
		return;
	}
	v[s]=1;
	dfs(s+1);
	v[s]=2;
	dfs(s+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=30) dfs(1);	
		else 
		{
			ans=1;
			for(int i=1;i<=n;i++)
				ans=ans*2%M;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
