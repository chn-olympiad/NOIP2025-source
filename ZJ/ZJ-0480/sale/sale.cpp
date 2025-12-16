#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f
const int N=5050;
const int Mod=998244353;
int c,t,n,m,ans=1;
int a[N];
bool flg=1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1 && a[i]!=a[i-1]) flg=0;
		}
		if(flg=1){
			for(int i=1;i<=n;i++){
				ans=(ans*2)%Mod;
			}
		}
		cout<<ans<<endl;
	}
}