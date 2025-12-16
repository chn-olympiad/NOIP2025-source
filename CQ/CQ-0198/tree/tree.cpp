#include<bits/stdc++.h>
using namespace std;
long long t,n,m,num[8080],b[8080],c[8080];
vector< vector<long long> > v;
int number(long long k){
	for(int i=1;v[k][i]!=0;i++){
		
	}
}
int tree(){
	long long w=1,s=1;
	for(int i=1;i<=m;i++){
		if(num[s]>1) break;
		else{
			w++;
			s=v[s][1];
		}
	}
	for(int i=1;v[s][i]!=0;i++){
		number(v[s][i]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			long long a;
			cin>>a;
			v[a].push_back(i);
			num[a]++;
		}
		cout<<tree();
	}
	return 0;
}
