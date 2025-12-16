#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
const int N=5e4+10;
const int mod=998244353;
int ksm(int x){
	return 1;
}
int n,m;
int c,t;
int a[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n);
		long long ans=1;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod;
		}
		cout<<ans-2<<endl;
	}
	return 0;
}


