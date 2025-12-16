#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+5,mod=998244353;
int a[N],jc[N],cj[N];
int qpow(int a,int b=mod-2)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void init(int n=1e4)
{
	jc[0]=1;
	for(int i=1;i<=n;i++) jc[i]=jc[i-1]*i%mod;
	cj[n]=qpow(jc[n]);
	for(int i=n-1;i>=0;i--) cj[i]=cj[i+1]*(i+1)%mod;
}
int C(int n,int m){if(n<m||n<0)return 0;return jc[n]*cj[m]%mod*cj[n-m]%mod;}
struct node{
	int x,w,id;
}b[N];
int vis[N],sum[N],oth[N],cnt1[N],cnt2[N];
int pre[N][N],pos[N][N];
void Main()
{
	int n,m,ans=0;
	cin>>n>>m;
	cnt1[0]=cnt2[0]=0;
	for(int i=1;i<=n;i++)
		cin>>a[i],b[i*2-1]={a[i]*2,1,i},b[i*2]={a[i],2,i},
		vis[i]=0,cnt1[i]=cnt2[i]=0;
	sort(b+1,b+2*n+1,[](node a,node b){
		if(a.x!=b.x)return a.x>b.x;
		else if(a.w!=b.w)return a.w>b.w;
		return a.id<b.id;
	});
	for(int i=1;i<=n*2;i++)
	{
		cnt1[i]=cnt1[i-1]+(b[i].w==1?1:-1);
		cnt1[i-1]-=(b[i-1].w==1?1:-1);
		cnt2[i]=cnt2[i-1]+(b[i].w==2);
		cnt2[i-1]-=(b[i-1].w==2);
		for(int j=1;j<=n*2;j++)
			if(b[i].id==b[j].id)
			{
				oth[i]=j;
				break;
			}
	}
	for(int i=1;i<=2*n;i++) for(int j=1;j<=2*n;j++) pre[i][j]=pos[i][j]=0;
	sum[n*2+1]=0;
	for(int i=n*2;i>=1;i--)
	{
		sum[i]=sum[i+1]+(b[i].w==1);
	}
	for(int i=1;i<=2*n;i++)
	{
		if(b[i].w==2)
		{
			int l=1,r=2*n,c=0,flag=0;
			for(int j=i+1;j<=r;j++)
			{
				if(b[i].id==b[j].id) continue;
				if(b[j].w==1) pos[i][j]=qpow(2,sum[j+1]),r=min(r,oth[i]-1);
			}
			// for(int j=n*2;j>=1;j--) pos[i][j]+=pos[i][j+1];
			// cnt1[i]=cnt2[i]=0;
			for(int j=i-1;j>=l;j--)
			{
				if(b[i].id==b[j].id) continue;
				if(b[j].w==1)
				{
					pre[i][j]=1;
					cnt1[j]-=c;
					m-=c;
					int S=0;
					for(int x=0;x<=min(m/2,cnt2[j]);x++)
					{
						S=(S+C(cnt2[j],x)*C(cnt2[j]+cnt1[j]-x,m-1-x*2)%mod)%mod;
					}
					for(int x=j+1;x<=2*n;x++)
						if(b[x].x+b[j].x<2*b[i].x)
							ans=(ans+S*pos[i][x]%mod)%mod;
					m+=c;
					cnt1[j]+=c;
					if(b[j].x<2*b[i].x) ans=(ans+S%mod)%mod;
					if(oth[j]>i) break;
				}
				else l=max(oth[j]+1,l),c++;
				// if(j-1<l) break;
			}
		}
	}
	// cout<<ans<<'\n';
	cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
	// for(int i=1;i<=2*n;i++)
	// 	for(int j=1;j<=2*n;j++)
	// 		cout<<pre[i][j]<<(j==2*n?'\n':' ');
	// cout<<'\n';
	// for(int i=1;i<=2*n;i++)
	// 	for(int j=1;j<=2*n;j++)
	// 		cout<<pos[i][j]<<(j==2*n?'\n':' ');
	// for(int i=1;i<=2*n;i++) cout<<b[i].x<<' '<<b[i].w<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	init();
	memset(cnt1,0,sizeof cnt1);
	memset(cnt2,0,sizeof cnt2);
	int c,t;
	cin>>c>>t;
	while(t--) Main();
	return 0;
}