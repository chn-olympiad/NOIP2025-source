#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+500;
int t,n,m,p[N];
bool cmp(int x,int y){
	return x>y;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);\
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>p[i];
		}
		int ans=0;
		sort(p+1,p+n,cmp);
		for(int i=1;i<=p[1]+1;i++){
			ans+=i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
