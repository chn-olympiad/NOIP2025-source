#include<bits/stdc++.h>
using namespace std;
long long n;
long long q;
long long a[500000];
long long l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		if(l==r){
			
		}
		cout<<l*r;
		cout<<endl;
	}
	return 0;
} 
