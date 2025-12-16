#include<bits/stdc++.h>
using namespace std;
int const N=8e3+10;
int p[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--){
		memset(p,0,sizeof(0));
		int n,m;cin>>n>>m;
		for(int i=1;i<=n-1;i++){
			cin>>p[i];
		}
		if(m==1){
			cout<<(1+n)*n/2<<endl;
			continue;
		} 
	}
	return 0;
}
