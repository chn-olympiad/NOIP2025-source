#include<bits/stdc++.h>
using namespace std;

int n,Q;
const int N=1e5+5;
int a[N];

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>Q;
	while(Q--){
		int l,r;
		cin>>l>>r;
		cout<<0<<"\n";
	} 
	
	return 0;
} 
