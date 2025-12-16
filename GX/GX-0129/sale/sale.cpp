#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int M=998244353;
int n,m,c,t;
int zh[5010][5010];
void pzhs(){
	zh[0][0]=1;
	for(int i=1;i<=5010;i++){
		zh[i][0]=1;
		for(int k=1;k<=n;k++){
			zh[i][k]=(zh[i-1][k-1]+zh[i-1][k])%M;
		}
	}
}
int a[5010];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	pzhs();
	cin>>c>>t;
	int n,m;
	
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int t=min(n,m);
		int inv=0;
		for(int k=0;k<t;k++){
			inv=inv + zh[n][k]%M;
			int to=(1<<n);
			int ans=(to-inv+M)%M;
			cout<<ans;
		}
		
	}
	return 0;
} 
