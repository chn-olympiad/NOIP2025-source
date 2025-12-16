#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m,a,s=0;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a;
			s+=a;
		}
		cout<<s<<endl;
		s=0;
	}
	return 0;
}
