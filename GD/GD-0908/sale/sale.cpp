#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int c,t;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m,a[5005],ta=-0xffee,cnt=0,ans=2;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(ta!=a[i]){
				ta=a[i];
			cnt++;
			}
		}
		if(cnt==1){
			while(n-->1)ans*=2;
		}
		else ans=0;
		cout<<ans<<endl;
	}

	return 0;
} 
