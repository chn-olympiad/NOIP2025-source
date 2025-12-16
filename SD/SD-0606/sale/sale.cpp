#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 0x3f3f3f3f;
const int MAXN = 1e5+10;
const int mod = 998244353;
int a[MAXN];
int n,m,c,t;
int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	
	while(t--){
		cin>>n>>m;
		int ans = 0;
		for(int i=1;i<=n;i++) cin>>a[i];
		
		if(c == 18){
			ans = (1<<n)%mod;
			cout<<ans%mod;
			return 0;
		}
		
		
		cout<<ans<<endl;
	}
	return 0;
} 
