#include<bits/stdc++.h>
using namespace std;
int m,n;
int fa[8010],h[8010],d[8010],son[8010];
bool b[8010];
void fi(int x)
{
	if(fa[x]==x) return;
	int f=fa[x];
	if(h[f]>h[x]+1) return;
	else
	{
		h[f]=h[x]+1;
		fi(f);
	}
}
void fi1(int x)
{
	son[x]++;
	if(fa[x]==x)	return;
	int f=fa[x];
	fi1(f);
	d[x]=d[f]+1;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=1;
	scanf("%d",&T);
	while(T--){
		for(int i=1;i<=n;i++)
		{
			fa[i]=i;
			h[i]=son[i]=0;
			d[i]=1;
			b[i]=false;
		}
		scanf("%d%d",&n,&m);
		long long ans=0;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&fa[i]);
			b[fa[i]]=true;
			fi(i);
		}
		for(int i=1;i<=n;i++)
		{
			if(b[i]==false)
			{
				fi1(i);
			}
		}
		for(int i=1;i<=n;i++)
		{
			ans+=h[i]+1;
		}
		int ma=0;
		for(int i=1;i<=n;i++)
		{
//			cout<<i<<":\n";
//			cout<<"d:"<<d[i]<<" son:"<<son[i]<<"\n";
			ma=max(ma,(d[i]-1)*(son[i]-1));
//			ans+=(d[i]-1)*(son[i]-1);
		}
		ans+=ma;
		printf("%lld\n",ans);
	}
	return 0;
}

