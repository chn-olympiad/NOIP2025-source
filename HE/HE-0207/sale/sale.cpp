//bushihenhuidyangzi
//haiyygxiaoshil
//baoli

#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int op,t;
int a[5005],w[5005];
int ans=0;
int n,m;

//void dfs(int stp,int zhang,int sum){
//	if(stp==n){
//		
//	}
//}


signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>op>>t;
	while(t--){
		
		memset(a,0,sizeof(a));
		memset(w,0,sizeof(w));
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
//		sort(a+1,a+1+n);
		if(m==2){
			sort(a+1,a+1+n);
			for(int i=1;i<n;i++) {
				for(int j=i;j<n;j++){
					if(a[i]+a[j]<a[n]) ans++;
					else break;
				}
			}
			cout<<((1<<n)-ans+mod)%mod<<"\n";
			continue;
		}
		cout<<(1<<n)%mod<<"\n";
	}
	return 0;
}
