#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool ba;
int c,t,n,m;
const ll mod=998244353;
ll dp[1007][2007],a[5007],p[5007],res,ans;
bool bb;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//cout<<&bb-&ba;
	cin>>c>>t;
	p[0]=1;
	for(int i=1;i<=5000;i++) p[i]=p[i-1]*2%mod;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]*=2;
		}
		sort(a+1,a+n+1);
		cout<<p[n]<<endl;
	}
	return 0;
}
