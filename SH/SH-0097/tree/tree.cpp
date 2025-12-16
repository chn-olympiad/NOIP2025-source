#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+5;

int T,n,m,fa[N],dep[N],siz[N],sms[N];
bool leave[N];

void init()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) leave[i]=1,siz[i]=0,sms[i]=0;
	dep[1]=0;
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		leave[fa[i]]=0;
		dep[i]=dep[fa[i]]+1;
	}
	for(int i=n;i>=1;i--)
	{
		if(leave[i]) siz[i]=1;
		siz[fa[i]]+=siz[i];
		sms[fa[i]]=max(sms[i]+siz[i],sms[fa[i]]);//sms=max sum of sigma son tree size;
	}
}

void solve()
{
	init();
	cout<<sms[1]+n<<endl;
}

int main()
	{
	ios::sync_with_stdio(0);
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	cin>>T; 
	for(int i=1;i<=T;i++) solve();
	return 0;
	}
