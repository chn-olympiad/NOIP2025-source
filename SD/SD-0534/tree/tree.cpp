#include <bits/stdc++.h>
using namespace std;
int a[8080];
void solve(){
	int n,m,ans=0;
	cin>>n>>m;
	for(int i=1;i<n;i++){
		cin>>a[i];
		ans+=a[i];
	}
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	while(t--){
		memset(a,0,sizeof(a));
		solve();
	}
	return 0;
} 
