#include<bits/stdc++.h>
using namespace std;
#define LL long long 

const LL MOD=998244353;

LL c,t;
LL n,m;
LL a[100006];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		LL ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ans+=a[i];
		}		
		cout<<ans<<endl;
	}
	return 0;
}
