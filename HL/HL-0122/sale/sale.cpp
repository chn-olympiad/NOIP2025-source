#include<iostream>
#include<vector>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
//	if(7<=c&&c<=9){
		while(t--){
			int n,m,ans=0;
			cin>>n>>m;
			vector<int> v(n+1,0);
			for(int i=1;i<=n;i++){
				cin>>v[i];
			}
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					for(int k=1;k<=n;k++){
						if(i!=j&&i!=k&&j!=k&&v[i]+v[j]<v[k]&&max(v[i],v[j])>v[k]>>1){
							ans++;	
						}
					}
				}
			}
			cout<<ans<<" "<<(unsigned long long)((1<<n)-1-(ans<<1))%998244353<<"\n";
		}
//	}
	return 0;
}