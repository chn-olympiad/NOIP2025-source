#include<bits/stdc++.h>
using namespace std;
int t,n,m,a[5001],tr[5001][5001],tl[5001],tn[5001],ans;
int mga(int x)
{
	for(int i=1;i<=tl[x];i++)
	{
		if(x!=1)
		{
			tn[tr[x][i]]=tn[x];
			tn[x]=max(tn[x],mga(tr[x][i])+1);
		}
		else
		{
			tn[x]=max(tn[x],mga(tr[x][i])+1);
		}
	}
	return tn[x];
}
int mgb(int x,int y)
{
	if(tn[x]==0) ans+=1;
	for(int i=1;i<=tl[x];i++)
	{
		if(tn[tr[x][i]]==tn[x]-1)
		{
			ans+=tn[x]+2;
			mgb(tr[x][i],y+1);
		}
	}
	return 1;
}
int ez_t()
{
	memset(a,0,sizeof(a));
	memset(tr,0,sizeof(tr));
	memset(tl,0,sizeof(tl));
	memset(tn,0,sizeof(tn));
	ans=0;
	for(int i=2;i<=n;i++)
	{
		cin>>a[i];
		tr[a[i]][++tl[a[i]]]=i;
	}
	mga(1);
	mgb(1,1);
	cout<<ans<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int tt2=1;tt2<=t;tt2++)
	{
		cin>>n>>m;
		ez_t();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
