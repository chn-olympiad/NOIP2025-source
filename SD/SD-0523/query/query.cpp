#include<bits/stdc++.h>
#include<cmath>
#define endl '\n'
#define int long long
using namespace std;
const int N=1e6;
const int Mod=998244353;
int c,t;
int n,m; 
int a[N];
int ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(m==n*2-1){
			ans=pow(2,n);
			cout<<ans%Mod<<endl;
		}
		cout<<0<<endl; 
	}
	return 0;
} 
