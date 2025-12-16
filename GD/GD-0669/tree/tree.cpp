#include<bits/stdc++.h>
#define int long long int 
using namespace std;
const int N=8e3+10;
int t,n,m,p[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++) cin>>p[i];
		cout<<n*(n-1)/2<<"\n";
	}
}
