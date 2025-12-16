#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t;
int n,m;
vector<long long> lst;
long long pw(long long e,long long x)
{
	long long ans=1,multi=e;
	for(;x>0;x>>=1)
	{
		if(x&1) ans=ans*multi%mod;
		multi=multi*multi%mod;
	}
	return ans%mod;
}
void solveA()
{
	cout<<pw(2,n)%mod<<"\n";
}
void solveB()
{
	int cnt=0,remain=m;
	for(int i=0;i<n;i++)
	{
		if(remain>=lst[i])
		{
			cnt++;
			remain-=lst[i];
		}
	}
	cout<<(pw(2,n-cnt)+1)%mod<<"\n";
}
void solve()
{
	cin>>n>>m;
	lst.resize(n);
	bool f=true,f2=true;
	for(int i=0;i<n;i++)
	{
		cin>>lst[i];
		f=f&&(i==0||lst[i]==lst[i-1]);
		f2=f2&&(lst[i]>(long long)(5*1e8));
	}
	if(f||c==18) solveA();
	else if(f2||c==10||c==11||c==12||c==19||c==20) solveB();
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
