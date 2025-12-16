#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define pb push_back
#define fi first
#define se second
#define int long long
int n,m;
struct p
{
	int x,y;
} b[200010];
bool cmp(p m,p n)
{
	return m.x<n.x;
}
signed main()
{
	// tuiyile qwq
	//Withers
	//t2huilexiebuwan
	//**jishu
	//**ccf
	//wssb
	//:(
	//:::::::::::::::::::(
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	rep(i,1,n) cin>>b[i].x>>b[i].y;
	int mn=LONG_LONG_MAX;
	rep(i,1,n) mn=min(mn,b[i].x+b[i].y);
	sort(b+1,b+n+1,cmp);
	int sum=0,ans=0;
	rep(i,0,n)
	{
		ans=max(ans,i+(m-sum)/mn*2);
		sum+=b[i+1].x;
	}
	cout<<ans<<'\n';
}
