#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int p[n];
		p[0] = 0;
		for(int i = 1;i < n;i++){
			cin>>p[i];
		}
		cout<<n * (n + 1) / 2<<endl;
	}
	return 0;
}
