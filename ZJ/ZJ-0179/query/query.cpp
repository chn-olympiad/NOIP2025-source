#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int n,q,a[N],pre[N],lb[N],rb[N],nw[N];
set<int> s;
ull ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int x;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>lb[i]>>rb[i];
		ans=0;
		if(lb[i]==rb[i])
		{
			for(int j=1;j+lb[i]-1<=n;j++)
			{
				nw[j]=pre[j+lb[i]-1]-pre[j-1];
			}
			for(int j=1,k=1;k+lb[i]-1<=n;k++)
			{
				s.insert(nw[k]);
				if(j+lb[i]-1<k)
				{
					s.erase(s.find(nw[j]));
					j++;
				}
				x=*s.rbegin();
				// cout<<x<<"\n";
				ans=ans^((ull)i*(ull)x);
			}
			cout<<ans<<"\n";
		}
	}
}