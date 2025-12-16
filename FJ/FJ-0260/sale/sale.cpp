#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
const int N=10005;
int n,m,a[N],p[N],c,t,s;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		p[0]=1;
		for(int i=1;i<=n;i++){
			p[i]=(p[i-1]*2)%mod;
		}
		cout<<p[n]<<endl;
	}
	fclose(stdin);fclose(stdout);
	return 0;
}

