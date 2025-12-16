#include<bits/stdc++.h>
using namespace std;
#define fi first
#define sd second
#define mk make_pair
#define pb push_back
#define pi pair<int,int>
#define fs(x) fixed<<setprecision(x)
bool _0;
using ll=long long;
using ull=unsigned long long;
#define int long long
namespace wilbur
{
	const char endl='\n';
	const int N=1e5+50,inf=1e18;
	int n,m,ans,sum;
	struct node{
		int x,y;
	}a[N];
	bool cmp(node A,node B){return A.x<B.x;}
	int main()
	{
		cin>>n>>m;sum=inf;
		for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,sum=min(sum,a[i].x+a[i].y);
		sort(a+1,a+1+n,cmp);
		ans=m/sum*2;
		int t=m,res=0;
		for(int i=1;i<=n;i++)
		{
			if(t>=a[i].x)
			{
				t-=a[i].x;
				res++;
				ans=max(ans,res+t/sum*2);
			}
		}
		cout<<ans<<endl;
		return 0;
	}
}
bool _1;
signed main()
{
	#ifdef MYDEBUG
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		auto St=chrono::steady_clock::now();
	#endif
	#ifndef MYDEBUG
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
	#endif
	wilbur::main();
	#ifdef MYDEBUG
		auto Ed=chrono::steady_clock::now();
		chrono::duration<double> seconds=Ed-St;
		cerr<<endl;
		cerr<<fs(5)<<seconds.count()<<"s\n";
		cerr<<fs(5)<<abs(&_1-&_0)*1.0/1024.0/1024.0<<"MB\n";
	#endif
	return 0;
}

