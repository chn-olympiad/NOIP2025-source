#include<iostream>
using namespace std;
long long n,a[50005]; 

int main()
{
//	freopen(".in","r",stdin);
//	freopen(".out"."w",stdout);
	unsigned long long a1=6,a2=12,a3=-3,a4=4,mod=(1<<64);
	unsigned long long ans=(a1%mod)^(a2%mod)^(a3%mod)^(a4%mod);
	cout<<ans<<endl;
	return 0;
}

