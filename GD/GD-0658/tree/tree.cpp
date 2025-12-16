#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005;
int n,m;
struct adj
{
	int to,nxt;
}a[N];
int home[N],high[N],size[N],ad=0;
int tou[N];
void add(int father,int q2)
{
	size[father]++;//儿子数 
	a[++ad].to=q2;
	if(father==1)
	{
		high[q2]=1;
	}
	else
	{
		high[q2]=high[father]+1;
	}
	a[ad].nxt = home[father];
	home[father] = ad;
}
//ceng 倒着数 
int dfs(int d)
{
	ll ans=0;
	if(size[d]==0)
	{
		tou[d]=1;
		return 1;
	}
	int num=0;int xmax=0,t;
	for(int i=home[d];i;i=a[i].nxt)
	{
		t=dfs(a[i].to);
		if( t == 1)
		{
			xmax=max(xmax,1);
			tou[d]++;
		}
		else
		{
			xmax=max(xmax,t);
			tou[d]+=tou[ a[i].to ];
		}
	}
	tou[d]++;
	ans+=(tou[d]);
	ans+=xmax;
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		ll ans=0;
		ad=0;
		for(int i=1;i<=n;i++)
		{
			home[i]=0;
			high[i]=0;
			tou[i]=0;
			size[i]=0;
			a[i].nxt=0;
			a[i].to=0;
		}
		memset(home,0,sizeof home);
		memset(high,0,sizeof high);
		memset(tou,0,sizeof tou);
		memset(size,0,sizeof size);
		memset(a,0,sizeof a);
		cin>>n>>m;//结点数量与高度的上界
		for(int i=2,fa;i<=n;i++)
		{
			cin>>fa;//建树 
			add(fa,i);
		}
//		for(int i=1;i<=n;i++)
//		{
//			cout<<home[i]<<endl;
//		}
//		puts(" ");
		
		cout<<dfs(1)<<endl;
	}
}
