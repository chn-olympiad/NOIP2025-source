#include<bits/stdc++.h>
#define ll long long
#define bll __int128
#define mp make_pair
#define pii pair<int,int>
#define vii vector<int>
#define vll vector<ll>
#define ull unsigned long long
#define pb push_back
#define ppb pop_pack
#define qii queue<int>
#define vpi vector<pii>
#define ui unsigned int
using namespace std;
const int N=5e4+5,M=3005;
bool BEG;
int a[N];
ll s[N],S[N];
int num[N];
int n,q;
struct QUERY{int l,r;}Q[N];
namespace bf
{
	ll nows[N];
	deque<int>QU[N];
	ull ans[N];
	int nowL=1e9,nowR=0;
	void solve()
	{
		for(int i=1;i<=q;i++)nowL=min(nowL,Q[i].l),nowR=max(nowR,Q[i].r); 
		for(int i=1;i<=n;i++)
		{
			int lim=min(n-i+1,nowR);
			for(int j=nowL;j<=lim;j++)
			{
				ll S=s[i+j-1]-s[i-1];
				while(QU[j].size()&&s[QU[j].back()+j-1]-s[QU[j].back()-1]<S)QU[j].pop_back();
				if(QU[j].empty())nows[j]=S;
				QU[j].pb(i);
			}
			lim=min(i-1,nowR);
			for(int j=nowL;j<=lim;j++)
			{
				int bz=0;
				if(QU[j].front()+j-1<i)QU[j].pop_front(),bz=1;
				if(bz)nows[j]=s[QU[j].front()+j-1]-s[QU[j].front()-1];
			}
			for(int j=1;j<=q;j++)
			{
				ll Max=-1e18;
				for(int k=Q[j].l;k<=Q[j].r;k++)Max=max(Max,nows[k]);
				ans[j]^=(ull)Max*i;
			}
		}
		for(int i=1;i<=q;i++)printf("%llu\n",ans[i]);
	}
}
bool ND;
int main()
{
//	return system("fc query.out query.ans"),0;
//	cerr<<(&BEG-&ND)/1024.0/1024.0<<endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	int bz1=1;
	for(int i=1;i<=q;i++)scanf("%d%d",&Q[i].l,&Q[i].r),bz1&=(Q[i].l==Q[i].r);
	if(bz1)
	{
		for(int i=1;i<=q;i++)
		{
			int x=Q[i].l,h=1,t=0;
			ull ans=0;
			for(int j=1;j<=n;j++)
			{
				if(j+x-1<=n)
				{
					ll nows=s[j+x-1]-s[j-1];
					while(h<=t&&S[t]<=nows)t--;
					num[++t]=j,S[t]=nows;
				}
				while(h<=t&&num[h]+x-1<j)h++;
				ans^=(ull)S[h]*j;
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	return bf::solve(),0;
}
