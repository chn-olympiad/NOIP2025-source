#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
int a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int n,m;cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<(1<<n)%mod<<endl;
	}
	return 0;
}
