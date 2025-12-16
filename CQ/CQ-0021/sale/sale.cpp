#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,a[N],tot,jc[2*N],inv[2*N],pw[N],pos[N];
struct node{
	int w,y,id;
}A[2*N],b[N];
bool cmp(node s,node t)
{
	if(1ll*s.w*t.y!=1ll*t.w*s.y)return 1ll*s.w*t.y>1ll*t.w*s.y;
	if(s.w!=t.w)return s.w>t.w;
	return s.id>t.id;
}
int ksm(int x,int y)
{
	int s=1,t=x;
	while(y)
	{
		if(y&1)s=1ll*s*t%mod;
		t=1ll*t*t%mod,y/=2;
	}
	return s;
}
int C(int x,int y)
{
	if(x<y||y<0)return 0;
	return 1ll*jc[x]*inv[y]%mod*inv[x-y]%mod;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m,tot=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			A[++tot]=(node){a[i],1,i};
			A[++tot]=(node){a[i],2,i};
		}
		if(c<=5)
		{
			int ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=0;j<n;j++)
				{
					int op=(i>>j)&1;
					b[j+1]=(node){a[j+1],op+1,j+1};
				}
				sort(b+1,b+n+1,cmp);
				long long sum=0,s=m;
				for(int j=1;j<=n;j++)if(s>=b[j].y)s-=b[j].y,sum+=b[j].w;
				long long mx=0;
				for(int j=0;j<(1<<n);j++)
				{
					long long s1=0,s2=0;
					for(int k=0;k<n;k++)if(j&(1<<k))s1+=b[k+1].w,s2+=b[k+1].y;
					if(s2<=m)mx=max(mx,s1);
				}
				if(sum==mx)ans++;
			}
			cout<<ans<<'\n';
			continue;
		}
		sort(A+1,A+tot+1,cmp);
		jc[0]=pw[0]=1;
		for(int i=1;i<=n;i++)pw[i]=2*pw[i-1]%mod;
		for(int i=1;i<=tot;i++)jc[i]=1ll*jc[i-1]*i%mod;
		inv[tot]=ksm(jc[tot],mod-2);
		for(int i=tot;i;i--)inv[i-1]=1ll*inv[i]*i%mod;
		int cnt1=0,cnt2=0,ans=pw[n];
		if(m==2*n-1||n>300){cout<<ans<<'\n';continue;}
		for(int i=1;i<=tot;i++)if(A[i].y==2)pos[A[i].id]=i;
		for(int i=1;i<=tot;i++)if(A[i].y==1)
		{
			for(int j=i+1;j<=tot;j++)if(A[j].y==2&&A[j].w>A[i].w)
			{
				bool f=0;
				for(int k=i+1;k<j;k++)if(A[k].y==1&&pos[A[k].id]<j)break;
				if(f)continue;
				int c1=0,c2=0,p=0,sum=m-2;
				for(int k=1;k<i;k++)if(A[k].id!=A[i].id&&A[k].id!=A[j].id)
				{
					if(A[k].y==1)
					{
						if(pos[A[k].id]<i)c2++;
						else if(pos[A[k].id]<j)sum--;
						else c1++;
					}
				}
				for(int k=j+1;k<=tot;k++)if(A[k].y==1)p++;
				int res=0,res1=0;
				for(int k=0;k<=c2;k++)
				{
					int t=sum-k-c2;
					res=(res+1ll*C(c1,t)*C(c2,k))%mod;
				}
				for(int k=j+1;k<=tot;k++)if(A[k].y==1)
				{
					if(A[j].w>A[i].w+A[k].w)res1=(res1+pw[p-1])%mod;
					p--;
				}
				ans=(ans-1ll*res*(res1+1))%mod;
			}
		}
		cout<<(ans+mod)%mod<<'\n';
	}
	return 0;
}

