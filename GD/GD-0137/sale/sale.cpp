#include<cstdio>
#include<algorithm>
using namespace std;
const int mod=998244353;
int idd,t,n,m,s[5005];
long long ans,s1[5005],s2[5005];
int typ[5005],id[5005];
bool cc(int a,int b)
{
	if(s[a]*typ[b]!=s[b]*typ[a])
	return s[a]*typ[b]>s[b]*typ[a];
	if(s[a]!=s[b]) return s[a]>s[b];
	return a<b;
}
void dfs(int wh)
{
	if(wh>n)
	{
		for(int i=1;i<=n;i++) id[i]=i;
		sort(id+1,id+n+1,cc);
		int tot1=0,tot2=0;
		for(int i=1;i<=n;i++)
		{
			if(typ[i]&1) ++tot1,s1[tot1]=s[i];
			else ++tot2,s2[tot2]=s[i];
		}
		sort(s1+1,s1+tot1+1);
		reverse(s1+1,s1+tot1+1);
		sort(s2+1,s2+tot2+1);
		reverse(s2+1,s2+tot2+1);
		for(int i=tot1+1;i<=m;i++) s1[i]=0;
		for(int i=tot2+1;i<=m;i++) s2[i]=0;
		for(int i=1;i<=m;i++) s1[i]+=s1[i-1];
		for(int i=1;i<=m;i++) s2[i]+=s2[i-1];
		long long mxmx=0,summ=0;
		for(int i=0;i*2<=m;i++)
		mxmx=max(mxmx,s2[i]+s1[m-2*i]);
		int dq=m;for(int i=1;i<=n;i++)
		if(dq>=typ[id[i]])
		dq-=typ[id[i]],summ+=s[id[i]];
		if(summ!=mxmx){ans+=mod-1,ans%=mod;}return;
	}typ[wh]=1,dfs(wh+1),typ[wh]=2,dfs(wh+1);
}
long long ksm(long long a,long long b)
{
	if(b==0) return 1;
	if(b==1) return a;
	long long rt=ksm(a,b/2);
	return rt*rt%mod*(b&1?a:1)%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&idd,&t);while(t--)
	{
		scanf("%d%d",&n,&m);
		ans=ksm(2,n);bool A=1;
		for(int i=1;i<=n;i++)
		scanf("%d",&s[i]),A&=(s[i]==s[1]);
		if(A){printf("%lld\n",ans);continue;}
		dfs(1);printf("%lld\n",ans);
	}
}
