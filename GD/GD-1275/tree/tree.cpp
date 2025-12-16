#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T;
vector<int>son[N][7];
int n,m;
int siz[N],f[N],w[N],fs[N],dep[N],dper[N];
struct node{
	int siz;
	int dep;
	int num;
};
int cmp(node x,node y)
{
	if(x.dep!=y.dep)return x.dep>y.dep;
	return x.siz>y.siz;
}
void pre(int x)
{
	dper[x]=dep[x];
	siz[x]++;
	if(!son[x][T].size())return;
	for(int i=0;i<son[x][T].size();i++)
	{
		dep[son[x][T][i]]=dep[x]+1;
		pre(son[x][T][i]);
		siz[x]+=siz[son[x][T][i]];
		dper[x]=max(dper[x],dper[son[x][T][i]]);
	}
}
void solve(int x)
{
	int tp[N],r;
	node tre[N];
	memset(tre,0,sizeof(tre));
	for(int i=0;i<son[x][T].size();i++)
	{
		tre[i].dep=dper[son[x][T][i]];
		tre[i].siz=siz[son[x][T][i]];
		tre[i].num=i;
	}
	sort(tre,tre+int(son[x][T].size()),cmp);
	for(int i=0;i<son[x][T].size();i++)solve(son[x][T][tre[i].num]);
	r=x;
	memset(tp,0,sizeof(tp));
	while(r)
	{
		tp[w[r]]++;
		r=f[r];
	}
	int maxx=0,maxi=0;
	for(int i=0;i<=n;i++)
		if(maxx<tp[i])maxx=tp[i],maxi=i;
	r=x;
	while(r)
	{
		if(w[r]==maxi)w[r]++;
		r=f[r];
	}
	return;
}
int cmp(int x,int y){return siz[x]>siz[y];}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		memset(w,0,sizeof(w));
		memset(siz,0,sizeof(siz));
		memset(fs,0,sizeof(fs));
		memset(dep,0,sizeof(dep));
		memset(dper,0,sizeof(dper));
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];
			son[f[i]][T].push_back(i);
		}
		pre(1);
		solve(1);
		int ans=0;
		for(int i=1;i<=n;i++)ans+=w[i];
		cout<<ans<<'\n';
	}
	return 0;
}
