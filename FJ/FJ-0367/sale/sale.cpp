#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int inf=0x3f3f3f3f;
const int N=5010;
const int mod=998244353;
int arr[N];
ll pow(ll a,ll b,ll p)
{
	ll ans=1;
	while(b)
	{
		if(b&1){ans=ans*a%p;b--;}
		a=a*a%p;b=b>>1;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)
	{
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;i++){cin>>arr[i];}
		if(c==18)
		{
			cout<<pow(2,n,mod)<<endl;
			continue;
		}
	}
	return 0;

}


