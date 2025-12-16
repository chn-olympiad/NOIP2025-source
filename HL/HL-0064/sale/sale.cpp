#include<bits/stdc++.h>
using namespace std;
#define int long long
int ans=1;
int ak[14]={2,4,8,16,32,64,128,256,512,1024,2048,4096,8192,16384};
const int mod=998244353;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		ans=0;
		cin>>n>>m;
		int a[n];
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		ans=ak[n-1];
		ans-=m;
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
