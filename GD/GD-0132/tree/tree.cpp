#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,tr[N],f[N],hv[N],t[N],id[N],sum[N],ans;
vector<int> v[N];
void dfs(int now)
{
	f[now]=1,tr[now]=1;
	for(register int i=0;i<int(v[now].size());++i)
	{
		int to=v[now][i];
//		cout<<now<<"->"<<to<<endl;
		dfs(to);
		tr[now]+=tr[to],f[now]=max(f[now],f[to]+1);
		sum[now]+=sum[to];
	}
//	cout<<v[now].size()<<" "<<now<<" "<<sum[now]<<endl;
	ans+=f[now],sum[now]+=f[now];
}
void zhong(int now,int tp,int num)
{
	if(v[now].size()==0) return;
	int maxx=0,tt=0;
	for(register int i=0;i<int(v[now].size());++i)
	{
		int to=v[now][i];
		if(tr[to]>maxx) maxx=tr[to],tt=to;
	}
	hv[tp]++,id[tt]=hv[tp],t[now]=tt,zhong(tt,tp,num+1);
	for(register int i=0;i<int(v[now].size());++i)
	{
		int to=v[now][i];
		if(tt==to) continue;
		hv[to]=1,id[to]=1,zhong(to,to,1);
	}
}
void serve(int now,int ol,int maxx)
{
	for(register int i=0;i<int(v[now].size());++i)
	{
		int to=v[now][i];
//		cout<<now<<"->"<<to<<endl;
		if(to==t[now]) serve(to,ol+1,max(maxx,ol+1));
		else
		{
//			cout<<"---"<<f[to]<<" "<<ol<<" "<<id[ol]<<endl;
			if(f[to]<=maxx) ans=ans-sum[to]+maxx*tr[to];
			else serve(to,1,maxx);
		}
	}
}
void init()
{
	for(register int i=1;i<=n;++i)
	{
		v[i].clear();
		tr[i]=0,f[i]=0,hv[i]=0,t[i]=0,id[i]=0,sum[i]=0;
	}
	ans=0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(register int i=2;i<=n;++i)
		{
			int a;
			cin>>a;
			v[a].push_back(i);
		}
		dfs(1); id[1]=1,hv[1]=1,zhong(1,1,1);
//		cout<<ans<<endl;
//		for(register int i=1;i<=n;++i)
//		{
//			cout<<i<<" "<<f[i]<<" "<<sum[i]<<endl;
//		}
//		cout<<ans<<endl;
		serve(1,1,1);
		cout<<ans<<endl;
		init();
	}
	return 0;
}
