#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
#define ll long long
struct kljsss
{
	ll da;
	int i,fy;
	vector<int> so;
}a[8005];
int t,n,m,ans,tr;
void fs(kljsss x,int nu,int id)
{
	ll ma=nu-1;
	for(int i=0;i<x.i;i++)
	{
		if(a[x.so[i]].i==0)
		{
			a[x.so[i]].fy=1;
		}
		fs(a[x.so[i]],i,x.so[i]);
		ma=max(ma,a[x.so[i]].da);
	}
	a[id].da=ma+1;
	if(x.fy)
	{
		a[id].fy=0;
		ans+=1;
	}
	else if(!nu)
	{
		ans+=a[id].da+1;
	}
	return ;
}
ll solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		cin>>tr;
		a[tr].so.push_back(i);
		a[tr].i+=1;
	}
	fs(a[1],0,1);
	return ans;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	for(;t>0;t--)
	{
		cout<<solve();
	}
	return 0;
}
