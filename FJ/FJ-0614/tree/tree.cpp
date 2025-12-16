#include<bits/stdc++.h>
using namespace std;
long long t;
long long n,m;
long long p[10000];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(long long i=1;i<=n;i++){
			cin>>p[i];
		}
	}
	return 0;
} 
