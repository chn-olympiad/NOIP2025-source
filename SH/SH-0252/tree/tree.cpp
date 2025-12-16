#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int n,m;
int ans;
int fa[8010],sn[8010],dep[8010],mil[8010];
vector<int> l[8010];
int findd(int x)
{
	mil[x]++;
	if(fa[x]==x)
	    return 0;
	return findd(fa[x])+1; 
}
inline int read()
{
	int r=0,w=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		    w=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		r=r*(1<<3)+r*(1<<1)+ch-(1<<4)-(1<<5);
		ch=getchar();
	}
	return r*w;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	ios::sync_with_stdio(false);
	int T=read();
	while(T--)
	{
		n=read(),m=read();
		ans=0;
		memset(fa,0,sizeof(fa));
		memset(sn,0,sizeof(sn));
		memset(mil,0,sizeof(mil));
		fa[1]=1;
		for(int i=2;i<=n;i++)
		{
			int cx=read();
			fa[i]=cx;
			sn[cx]++;
		}
		if(m==1)
		{
			cout<<(n+1)<<endl;
			continue;
		}
		if(m==2)
		{
			int cntl=0;
			for(int i=1;i<=n;i++)
			{
				if(sn[i]==0 && fa[i]==1)
				    ans++;
				else if(sn[i]!=0 && i!=1)
				{
					ans+=sn[i]+2;
					cntl=max(cntl,sn[i]+2); 
				}
			}
			ans+=cntl;
			cout<<ans<<endl;
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			dep[i]=findd(i);
			l[dep[i]].push_back(i);
			mil[i]--;
		}
		/*
		for(int i=n;i>=1;i++)
		{
			for(int j:l[dep[i]])
			{
				for(int k=j;;k=fa[k])
				{
					if(k==1)
					    break;
				}
			}
		}
		*/
	}
	return 0;
}
