#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
set<int> s[N];
int n,m;
vector<int> A[N];
int main(){
	int T; cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)A[i].clear();
		for(int i=1;i<n;i++){
			int p; cin>>p;
			A[i].push_back(p);
			A[p].push_back(i); 
		}
		if(m<=2){
			if(m==1){
				cout<<1<<'\n';
				continue;
			}
			else{
				cout<<n+1<<'\n';
				continue;
			}
		}
	}
	return 0;
} 
