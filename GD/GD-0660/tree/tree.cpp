#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int N=1e4+20;
const ll INF=2000000000;
ll n,m;
struct node{
	int f;
	int s=0;
	int h;
	bitset<N> b;
}tree[N];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		
		ll cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			tree[i].f=0;
			tree[i].s=0;
			
		}
		tree[1].f=0;
		int maxn=0;
		for(int i=2;i<=n;i++)
		{
			cin>>tree[i].f;
			tree[tree[i].f].s++;
			if(tree[i].f==1)
			{
				tree[i].h=1;
			}
			else
			{
				tree[i].h=2;
				maxn=max(maxn,tree[tree[i].f].s);
			}
			
		}
		if(m==1)
		{
			cnt=n+1;
			cout<<cnt<<"\n";
		}
		if(m==2)
		{
			for(int i=2;i<=n;i++)
			{
				if(tree[i].s==0&&tree[i].h==1)
				{
					cnt++;
				}
				else if(tree[i].s==0)
				{
					continue;
				}
				
				else{
					cnt+=tree[i].s+2;
				}
			}
			cout<<cnt+maxn+2<<"\n";
		}
	}
}
