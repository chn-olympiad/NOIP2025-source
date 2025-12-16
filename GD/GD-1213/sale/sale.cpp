#include<iostream>
#include<algorithm>
using namespace std;
long long sum,cnt,n,m,c,t,a[5010],fpow[5010],ans,df[20],dp[20];
const int mod=998244353;
int read()
{
	char c;int flag=1,bs=0;c=getchar();
	while(c>'9'||c<'0'){if(c=='-')flag=-1;c=getchar();}
	while('0'<=c&&c<='9')bs=bs*10+int(c-'0'),c=getchar();
	return bs*flag;
}
bool cmp(int x,int y){return x>y;}
struct intt{
	int yj,xjb,df;
}aa[20];
bool cmp2(intt x,intt y){return (x.xjb==y.xjb?x.yj>y.yj:x.xjb>y.xjb);}
bool check()
{
//	for(int i=1;i<=n;i++)cout<<(df[i]==1?2:1)<<' ';cout<<endl;
	for(int i=1;i<=n;i++)aa[i].yj=a[i],aa[i].xjb=a[i]*df[i],aa[i].df=df[i];
	sort(aa+1,aa+n+1,cmp2);
	for(int i=0;i<=m;i++)dp[i]=-mod;
	long long dpm=-mod;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=(aa[i].df==2?1:2);j--)
		dp[j]=max(dp[j],dp[j-(aa[i].df==1?2:1)]+aa[i].yj),dpm=max(dpm,dp[j]);
	}
	long long nowm=m,s=-mod;
	for(int i=1;i<=n;i++)
	{
		if(nowm>=(aa[i].df==1?2:1))nowm-=(aa[i].df==1?2:1),s+=aa[i].yj;
		if(nowm==0)break;
	}
	//if(cnt==25)cout<<(dp[m]==s?"     ":"")<<dp[m]<<' '<<dpm<<' '<<s<<endl;
	if(dpm==s)return 1;
	else return 0;
}
void dfs(int x)
{
	if(x>n)
	{
		if(check())ans++;
		return ;
	}
	df[x]=1;dfs(x+1);
	df[x]=2;dfs(x+1);
	df[x]=0;
	return ;
}
void dfs2(int x)
{
	//if(x<=2||a[x]>a[x-1]+a[x-2]){sum+=fpow[x];return ;}
	sum+=fpow[x];//w=1
	//w=2:
	int cut=0;int i=x-1;
	for(;i>=1;i--)if(a[i]*2<=a[x])break;
	sum-=x-1-i;sum+=mod;sum%=mod;
	for(int i=x-1;i>=1;i--)
	{
		if(a[i]*2<=a[x])break;
		int ln=i-1;
		for(;ln>=1;ln--)if(a[ln]+a[i]<a[x])break;
		if(ln==0)continue;
		sum-=fpow[ln]-1;sum+=mod;sum%=mod;
	}
	return;
}
int main()
{
    freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	fpow[0]=1;
	for(int i=1;i<=5000;i++)fpow[i]=fpow[i-1]*2%mod;
	while(t--)
	{
		cnt++;
		n=read();m=read();
		for(int i=1;i<=5000;i++)a[i]=0;sum=ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		if(c==18){cout<<fpow[n]<<endl;continue;}
		if(c<=5){dfs(1);cout<<ans<<endl;continue;}
		else if(m==2)
		{
			sort(a+1,a+n+1,cmp);
			if(a[2]+a[3]<a[1])
			{
				
				int js=1;
				for(int i=2;i<=n;i++)if(a[i]*2>a[1])js++;else break;
				ans=fpow[n]-(fpow[n-1]-fpow[n-js]);
			    cout<<(ans+mod)%mod<<endl;
				continue;
			}
			else
			{
				sort(a+1,a+n+1);
				dfs2(n);cout<<sum<<endl;continue;
			}
		}
		
	}
	return 0;
}


