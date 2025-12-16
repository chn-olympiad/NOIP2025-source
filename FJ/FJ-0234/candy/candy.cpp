#include<bits/stdc++.h>
using namespace std;
#define N 100009
#define ll long long
#define rep(i,l,r,k) for(int i=l;i<=r;i+=k)
int n;
ll m;
ll x[N],y[N];
bool check_a=true;
void solve_a()
{
	ll min_a=2e9;
	rep(i,1,n,1) min_a=min(min_a,x[i]);
	cout<<m/min_a<<endl;
}
int w[N<<1],v[N<<1];
ll f[N<<4]; 
void solve()
{
	rep(i,1,n,1) 
	{
		w[2*i-1]=x[i],v[2*i-1]=1;
		w[2*i]=x[i]+y[i],v[2*i]=2;
	}
	rep(i,1,2*n,1)
	{
		if(i%2==1)
		{
			for(int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+v[i]);
		}
		else
		{
			rep(j,w[i],m,1)
				f[j]=max(f[j],f[j-w[i]]+v[i]);
		}
	}
	cout<<f[m]<<endl;
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	rep(i,1,n,1) 
	{
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) check_a=false;
	}
	if(check_a)
	{
		solve_a();
		return 0;
	}
	else
	{
		solve();
	}
	return 0;	
} 

/*

²»ºÃÍæ QAQ

*/
 
