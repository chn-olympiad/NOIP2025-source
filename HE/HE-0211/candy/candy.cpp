#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int n,m,a[N],f[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i];j--){//ÆæÊý 
			int x=1;
			while(j>=x*a[i]){
				f[j]=max(f[j],f[j-x*a[i]]+x);
				x++;
			}
		}
		for(int j=m;j>=b[i];j-=2){
			int x=1;
			while(j>=x*b[i]){
				f[j]=max(f[j],f[j-x*b[i]]+x*2);
				x++;
			}
		}
	}
	cout<<f[m]<<'\n';
	return 0;
}
