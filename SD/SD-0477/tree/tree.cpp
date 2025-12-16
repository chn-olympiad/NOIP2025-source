#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8848;
vector<int> v[N];
int n,m;
int t;
int ans=0;
int dfs(int x)
{
	int l=v[x].size(),cnt=0;
	if(!l)
		return 0;
	for(int i=0;i<l;i++)
		cnt=max(cnt,dfs(v[x][i]));
	if(!cnt)
	{
		ans+=l;
		return l;
	}
	ans+=cnt+1;
	return cnt+1;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			v[x].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++)
			v[i].clear();
		ans=0;
	}
	return (0^0);
}
/*
I want to play Phigros qwq.
I want to play Arcaea qwq.
I want to play Rotaeno qwq.
I want to play Lanota qwq.
I want to play ADOFAI qwq.

My music playlist(of different music games),but I forgot some qwq:
Silentroom Nhelv
Kobaryo Recollection
Sakuzyo Distorted Fate
t+pazolite You are the Miserable
Silentroom Protoflicker
Maozon Stasis
Se-U-Ra Chaos-Rybdis
ARForest Inverted World
Akira Complex GALACTIC WARZONE
Silentroom vs Frums Aegleseeker
t+pazolite Tempestissimo
Frums Wavetapper
LeaF Aleph-0
Synthion True
Silentroom NULCTRL
Frums theyaremanycolors
Silentroom 9876734123
litmus* Flashdance
Cosmograph Straight into the lights
Kobaryo Galaxy Friends
TAG Grand Xross
litmus* Trojan
RiraN Day Dream
Halv Concvssion
Camellia LORELEI
Sydosys Serrate
blacky Androgynos
*/
