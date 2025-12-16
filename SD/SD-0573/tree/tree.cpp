#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,m,sum;
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		sum=0;
		for(int j=1;j<n;j++){
			int a;
			cin>>a;
			sum+=a;
		}
	}
	cout<<sum;
	return 0;
}

