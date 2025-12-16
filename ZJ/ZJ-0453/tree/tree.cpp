#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t;
int n,m;
int a[N];
struct node{
	int to,nxt;
}e[N];
struct afo{
	int t,p;
}js[N];
int jsq[N];
int h[N];
int tot=0;
void _add(int u,int v)
{
	tot++;
	e[tot].to=v;
	e[tot].nxt=h[u];
	h[u]=tot;
}
int ans=0,as=0;
int df[N];
void dfs(int x)
{
	int k=0,lp=0;
	bool fg=true;
	for(int i=h[x];i;i=e[i].nxt)
	{
		fg=false;
		int v=e[i].to;
		dfs(v);
		lp=df[v];
		if(k==0)
		{
			k=df[v];
			k++;
		}else if(jsq[v]==0)
		{
			df[v]=k;
			k++;
		}
		if(df[v]==lp)
		{
			ans+=lp+1;
		}
		//cout<<x<<" "<<v<<" "<<df[v]<<'\n';
	}
	if(fg==true)
	{
		df[x]=0;
	}else{
		df[x]=k;
	}
	//cout<<x<<" "<<df[x]<<'\n';
	return ;
}
int tp=0;
int kp[N];
void cscbf(int x)
{
	for(int i=h[x];i;i=e[i].nxt)
	{
		int v=e[i].to;
		cscbf(v);
		kp[x]+=kp[v];
		kp[x]+=1;
		//cout<<x<<" "<<v<<" "<<df[v]<<'\n';
	}
	df[x]=tp;
	if(kp[x]==tp)
	{
		as+=tp+1;
	}
	tp++;
	//cout<<x<<" "<<df[x]<<'\n';
	return ;
}
bool cmp(afo p1,afo p2)
{
	return p1.t<p2.t;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		tot=0;
		ans=0;
		as=0;
		tp=0;
		memset(h,0,sizeof h);
		memset(js,0,sizeof js);
		memset(df,0,sizeof df);
		memset(jsq,0,sizeof jsq);
		memset(kp,0,sizeof kp);
		for(int i=2;i<=n;i++)
		{
			js[i].p=i;
		}
		for(int i=2;i<=n;i++)
		{
			cin>>a[i];
			js[a[i]].t++;
			jsq[a[i]]++;
		}
		sort(js+2,js+1+n,cmp);
		for(int i=2;i<=n;i++)
		{
			//cout<<js[i].p<<" ";
			_add(a[js[i].p],js[i].p);
		}
		//cout<<'\n';
		dfs(1);
		//cout<<"-----"<<'\n';
		/*for(int i=1;i<=n;i++)
		{
			cout<<i<<" "<<df[i]<<'\n';
		}*/
		ans+=df[1]+1;
		cscbf(1);
		cout<<max(ans,as)<<'\n';
	}
	return 0;
}

