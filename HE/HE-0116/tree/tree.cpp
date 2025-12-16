#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[N],sum;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>p[i];
		}
		for(int i=1;i<=n;i++){
			sum+=p[i];
			p[i]=0;
		}
		cout<<sum+3<<endl;
	}
	
	return 0;
}
