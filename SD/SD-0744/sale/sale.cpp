#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
const int N=5e3+10;
const int P=998244353;

int case_num,cases;
int n,m,ans;
int a[N];

int fpm(int a,int n)
{
	int res=1;
	while(n){
		if(n&1)res=res*a%P;
		a=a*a%P;
		n>>=1;
	}
	return res;
}

void solve()
{
	return;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>case_num>>cases;
	while(cases--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		a[n+1]=ans=0;
		sort(a+1,a+n+1);
		if(m==2*n-1)ans=fpm(2,n);
		else if(m==2*m-2);
		else solve();
		cout<<ans<<'\n';
	}
	return 0;
}

