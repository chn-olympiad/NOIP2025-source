#include<bits/stdc++.h>
#define ll long long
//#define Dear_Sparkle cerr<<"happyhappyhappy"<<endl
#define Sparkle_Enters int main()
#define Sparkle_Exits return 0
//#define Do_you_want_to_know(x) cerr<<#x<<"="<<x<<endl
using namespace std;
const int maxn=100005;
ll n,a[maxn],q,L,R,he[maxn],ans[maxn];
inline void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		he[i]=he[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		for(int i=1;i<=n;i++)
		{
			ans[i]=-LLONG_MAX;
		}
		cin>>L>>R;
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
				if(r-l+1<L)
				{
					continue;
				}
				if(r-l+1>R)
				{
					break;
				}
				for(int i=l;i<=r;i++)
				{
					ans[i]=max(ans[i],he[r]-he[l-1]);
				}
			}
		}
		ll anss=ans[1]*1;
		for(int i=2;i<=n;i++)
		{
			anss=anss^((i*ans[i]));
		}
		cout<<anss<<'\n';
	}
	cout<<endl;
}

Sparkle_Enters
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _=1;
	// cin>>_;
	while(_--)
	{
		solve();
	}
	Sparkle_Exits;
}
/*
为什么用不了int128？
复习了一辈子的图论一个图也没考
不过一直在担心的串串也没考
dp专场（也可能是我太弱了判断错了qwq）
貌似，也没有想象中的那么差？...


*/
