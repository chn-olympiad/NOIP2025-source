#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005;
int T,n,m,p[N]
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		if(n==m+1){
			cout<<n*(n+1)/2<<"\n";
		}
	}
	return 0;
}
