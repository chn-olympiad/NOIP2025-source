#include<bits/stdc++.h>
using namespace std;
int n,m,t,a[8010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>a[i];
		}
		if(m==1) cout<<n+1<<endl;
	}
	return 0;
}

