#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int a[N],n;
ll p[N],val[N],mx[N],b[N];
deque<int> q; 
void work(int x)
{
	for(int i=x;i<=n;i++) val[i]=p[i]-p[i-x];
	while(!q.empty()) q.pop_back();
	for(int i=n;i>=1;i--)
	{
		if(i>=x)
		{
			while(!q.empty()&&val[q.back()]<val[i]) q.pop_back();
			q.push_back(i);
		}
		if(q.front()>=i+x) q.pop_front();
		b[i]=val[q.front()];
	}
	for(int i=1;i<=n;i++) mx[i]=max(mx[i],b[i]);
} 
ull c[40][40];
int main()
{
	freopen("query.in","r",stdin); 
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],p[i]=p[i-1]+a[i];
	int q;
	cin>>q;
	for(int i=1;i<=min(n,32);i++)
	{
		for(int j=1;j<=n;j++) mx[j]=-1e18;
		for(int j=i;j<=min(n,32);j++)
		{
			work(j);
			for(int l=1;l<=n;l++)
				c[i][j]^=1ull*l*mx[l];
		}
	}
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		if(r<=32)
		{
			cout<<c[l][r]<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++) mx[i]=-1e18;
		for(int i=l;i<=r;i++) work(i);
		ull ans=0;
		for(int i=1;i<=n;i++) ans^=1ull*i*mx[i];
		cout<<ans<<'\n';
	}
}
