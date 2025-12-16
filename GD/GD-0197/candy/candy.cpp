#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+4448;
ll X[N],Y[N],m;
int n,id[N];
vector<ll>v;
bool cmp(int x,int y)
{
	return X[x]+Y[x]<X[y]+Y[y];
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>X[i]>>Y[i];
		id[i]=i;
	}
	sort(id+1,id+1+n,cmp);
	int rt=id[1];
	ll O=X[rt]+Y[rt],sum=0;
	for(int i=1;i<=n;i++)
	{
		if(i!=rt) v.push_back(X[i]);
	}
	sort(v.begin(),v.end());
	ll ans=m/O,zr=m-ans*O,cnt=0;
	ans=ans*2ll;
	if(X[rt]<=zr) ans++;
//	cout<<"ans="<<ans<<"\n";
	for(auto i:v)
	{
		cnt++,sum+=i;
		if(sum>m) break;
		ll zu2=(m-sum)/O,res=m-sum-zu2*O;
		if(X[rt]<=res) zu2=zu2*2ll+1ll;
		else zu2=zu2*2ll;
		ans=max(ans,cnt+zu2);
	}
	cout<<ans;
} 
