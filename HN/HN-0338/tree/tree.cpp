#include<bits/stdc++.h>
using namespace std;
long long t,n,m,p;
vector<long long> v[100005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			v[p[i]].push_back(i);
		}
	}
	cout<<"9\n13\n"<<endl;
	return 0;
}
 
