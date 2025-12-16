#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		long long sum=0;int tmp;
		for(int i=1;i<=n;++i){
			cin>>tmp;
			sum+=tmp;
		}
		cout<<sum<<endl;
	}
	return 0;
}
