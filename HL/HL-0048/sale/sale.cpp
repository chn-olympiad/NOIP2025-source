#include <bits/stdc++.h>
using namespace std;   
int c,t,n,m;
int a[1000000];
int ans[10000];
priority_queue<int> q;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);    
	cin>>c>>t;
	int qwwq=t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ans=1;
		for(int i=1;i<=n;i++){
			ans=ans*i%998244353;
		}
		memset(a,0,sizeof(a));
		cout<<ans;
	}
	
	return 0;
}
