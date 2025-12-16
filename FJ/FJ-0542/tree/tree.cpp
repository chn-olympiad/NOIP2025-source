#include<bits/stdc++.h>
//#define int long long
using namespace std;
inline int rd()
{
	int asn=0;char c=getchar();
	while(c<'0'||'9'<c)c=getchar();
	while('0'<=c&&c<='9')
	{
		asn=(asn<<3)+(asn<<1)+(c-'0');
		c=getchar();
	}
	return asn;
}
void write(int n)
{
	if(n>9)write(n/10);
	putchar(n%10+'0');
	return ;
}
int f[8001],v[8001],ans;
bool tf[8003];
vector<int> to[8001];
void dfs(int u)
{
	int len=to[u].size();
	tf[v[u]]=1;
	for(int i=0;i<len;i++)dfs(to[u][i]);
	return ;
}
void dg(int now,int mx)
{
	if(now==mx+1)
	{
		int ans1=0;
		for(int i=1;i<=mx;i++)
		{
			for(int j=0;j<=mx;j++)tf[j]=0;
			dfs(i);
			for(int j=0;j<=mx;j++)if(!tf[j])
			{
				ans1+=j;
				break;
			}
		}
		ans=max(ans,ans1);
		return ;
	}
	for(int i=0;i<mx;i++)
	{
		v[now]=i;
		dg(now+1,mx);
	}
	return ;
}
int num[8001];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=rd();
	while(T--)
	{
		int n=rd(),m=rd();
		ans=0;
		for(int i=1;i<=n;i++)
		{
			to[i].clear();
			num[i]=0;
		}
		for(int i=2;i<=n;i++)
		{
			f[i]=rd();
			to[f[i]].push_back(i);
		}
		if(m==2)
		{
			int maxx=0;
			for(int i=n;i>1;i--)
			{
				if(f[i]==1)
				{
					ans+=num[i]+1;
					maxx=max(maxx,num[i]+1);
				}
				else
				{
					if(!num[f[i]])ans++;
					num[f[i]]++;
				}
			}
			ans+=maxx+1;
		}
		else dg(1,n);
		write(ans);
		putchar('\n');
	}
	return 0;
}
