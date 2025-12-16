#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t,n,m,p[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		bool ta=0;
		for(int i=1;i<n;i++){
			cin>>p[i];
			if(p[i]!=i){
				ta=1;
			}
		}
		if(m==n-1&&ta==0){
			cout<<((n+1)*n/2)<<endl;
			continue;
		}
		if(m==1){
			cout<<(n+1)<<endl;
			continue;
		}
	}
	return 0;
}
