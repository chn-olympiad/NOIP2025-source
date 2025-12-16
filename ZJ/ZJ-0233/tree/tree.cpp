#include<bits/stdc++.h>
using namespace std;
long long t,n,m;
long long read()
{
	long long tot=0,f=1;char c=getchar();
	while(!('0'<=c&&c<='9'))
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')tot=tot*10+c-'0',c=getchar();
	return tot*f;
}
int fa[8005];
int tt,fir[8005],nxt[8005],son[8005];
int dep[8005],mxdep[8005],v[8005],sz[8005];
void add(int x,int y)
{
	tt++;
	nxt[tt]=fir[x];
	fir[x]=tt;
	son[tt]=y;
	return ;
}
struct data{
	int l,ip,w;
}a[8005];
bool cmp(data x,data y)
{
	if(x.l==y.l)return x.w<y.w;
	else return x.l<y.l;
}
long long ans;
int b[8005];
void dfs(int x)
{
	for(int i=fir[x];i;i=nxt[i])
	{
		//cout<<x<<' '<<son[i]<<endl;
		dfs(son[i]);
	}
	int res=0,o=x,resa=0,fl=0;
	for(int i=x;i;i=fa[i])
	{
		if(b[i]!=b[o])
		{
			if(resa<=res)
			{
				resa=res;
				fl=b[o];
			}
			o=i;
			res=0;
		}
		res++;
	}
	
	if(resa<=res)
	{
		resa=res;
		fl=b[o];
	}
	//cout<<x<<' '<<resa<<' '<<fl<<endl;
	ans+=resa;
	for(int i=x;i;i=fa[i])
	{
		if(b[i]==fl)
		{
			b[i]=fl+1;
		}
	}
	return ;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
	{
		tt=0;
		ans=0;
		memset(fir,0,sizeof(fir));
		memset(mxdep,0,sizeof(mxdep));
		memset(v,0,sizeof(v));
		memset(b,-1,sizeof(b));
		//memset(sz,0,sizeof(sz));
		dep[1]=1;
		n=read();
		m=read();
		fa[1]=0;
		sz[1]=1;
		for(int i=2;i<=n;i++)
		{
			fa[i]=read();
			dep[i]=dep[fa[i]]+1;
			//cout<<i<<' '<<dep[i]<<endl;
			// add(fa[i],i);
			mxdep[i]=dep[i];
			sz[i]=1;
		}
		for(int i=n;i>=2;i--)
		{
			mxdep[fa[i]]=max(mxdep[fa[i]],dep[i]);
			sz[fa[i]]+=sz[i];
		}
		for(int i=2;i<=n;i++)
		{
			//cout<<a[i].ip<<' ';
			a[i-1].l=mxdep[i];
			a[i-1].ip=i;
			a[i-1].w=sz[i];
		}
		
		sort(a+1,a+n,cmp);
		for(int i=1;i<n;i++)
		{
			//cout<<a[i].ip<<' '<<sz[a[i].ip]<<' '<<a[i].l<<endl;
			add(fa[a[i].ip],a[i].ip);
		}
		//cout<<endl;
		//cout<<"iii"<<endl;
		dfs(1);
//		for(int i=1;i<=n;i++)
//		{
//			cout<<b[i]<<endl;
//		}
		printf("%lld\n",ans);
	}
	return 0;
}
