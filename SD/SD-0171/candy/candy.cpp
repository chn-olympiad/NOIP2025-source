#include<iostream>
#include<algorithm>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define lb lower_bound
#define ub upper_bound
using namespace std;
const int N=1e5+10;
const int inf=2e9+1e7;
int n,w=inf,x[N],y[N]; ll m,s,res;
int main()
{
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],w=min(w,x[i]+y[i]);
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++)
	{
		s+=x[i];
		if(s>m) break;
		res=max(res,i+(m-s)/w*2);
	}
	cout<<res;
	return 0;
}
