#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[80005];
long long ans;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=n;i++){
		f[i]=i;
	}
	while(t--){
		ans=0;
		cin>>n>>m;
		if(m==n-1){
			for(int i=1;i<=n;i++){
				ans+=i;
			}
			cout<<ans<<endl;
		}
		else{
			for(int i=2;i<=n;i++){
				int x;
				cin>>x;
				f[i]=f[x];
			}
		}
	}
	return 0;
}
