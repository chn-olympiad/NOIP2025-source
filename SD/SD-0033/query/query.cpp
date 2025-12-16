#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int N=5e4+5,MOD=998244353,K=3000;

int n,m;
ll a[N];
ll s[N];
ll q[N],l,r;
ll res[N];

ll val(int i,int k)
{
	if(i==0) return -1e18;
//	if(s[i+k]-s[i-1]==2439938) cout<<i<<" "<<k<<'\n';
	return s[i+k]-s[i-1];
}

void solve(int k)
{
	k--;
	l=1,r=1;
	q[1]=0;
	for(int i=1;i<=n;i++)
	{
		while(l<=r&&q[l]+k<i) l++;
		if(i+k<=n)
		{
			while(l<=r&&val(q[r],k)<val(i,k)) r--;
			q[++r]=i;
		}
		res[i]=max(res[i],val(q[l],k));
	}
	return ;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) 
		cin>>a[i],s[i]=a[i]+s[i-1];
	cin>>m;
	while(m--)
	{
		for(int i=1;i<=n;i++) res[i]=-1e18;
		int L,R;cin>>L>>R;
		for(int p=L;p<=R;p++) solve(p);
		ull ans=0;
		for(int i=1;i<=n;i++) 
		{
			if(res[i]==1e18) assert(0);
			ull K=res[i];
			ull P=K*i;
			ans^=P;
		}
//		cout<<'\n';
		cout<<ans<<'\n';
	}
	return 0;
} 
