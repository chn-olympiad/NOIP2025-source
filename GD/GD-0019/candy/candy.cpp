#include<bits/stdc++.h>
#define ll long long
#define bll __int128
#define mp make_pair
#define pii pair<int,int>
#define vii vector<int>
#define vll vector<ll>
#define ull unsigned long long
#define pb push_back
#define ppb pop_pack
#define qii queue<int>
#define vpi vector<pii>
#define ui unsigned int
using namespace std;
const int N=1e5+5;
int a[N],b[N];
int n;
ll m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll Min=1e18,Max=0;
	for(int i=1;i<=n;i++)scanf("%d%d",&a[i],&b[i]),Min=min(Min,(ll)a[i]+b[i]);
	sort(a+1,a+1+n);
	Max=(ll)(m/Min)*2;
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		if(m>=0)Max=max(Max,i+(ll)(m/Min)*2);
	}
	printf("%lld",Max);
}

