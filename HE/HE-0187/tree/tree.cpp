#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
int head[N],cnt;
long long n;
struct node
{
	int nxt,v;
}e[N];
void adde(int u,int v)
{
	cnt++;
	e[cnt].v=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	int T;
	cin>>T;
	while(T--)
	{
		long long n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			head[i]=0;
		}
		for(int i=2;i<=n;i++)
		{
			int p;
			cin>>p;
			adde(p,i);
		}
		long long res=0;
		for(int i=head[1];i;i=e[i].nxt)
		{
			int son=0;
			for(int j=head[e[i].v];j;j=e[e[i].v].nxt)
			{
				son++;
			}
			res+=(son+2);
		}
		res+=3;
		cout<<res<<"\n";
	}
	return 0;
} 
