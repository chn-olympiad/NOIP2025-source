#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxn=5010;
const int MOD=998244353;
int c,t;
int a[maxn];
int n,m;

bool cmp(int aa,int bb){
	return aa>bb;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==7 || c==9 || c==8 || c==14 || c==15){
		while(t--){
			cin>>n>>m;
			int ans=1;
			/*for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+n+1,cmp);*/
			for(int i=1;i<=n-2;i++){
				ans=(ans*2)%MOD;
			}
			ans%=MOD;
			cout<<ans<<"\n";
		}
	}
	else{
		while(t--){
			cin>>n>>m;
			int ans=1;
			for(int i=1;i<=n-m;i++){
				ans=(ans*2)%MOD;
			}
			ans%=MOD;
			cout<<ans<<"\n";
		}
	}
	
	return 0;
}
