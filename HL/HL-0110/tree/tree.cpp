#include<bits/stdc++.h> 
using namespace std;
int t,n,m;
long long as;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for (int i=1;i<=t;i++){
		cin>>n>>m;
		as=0;
		for (int i=1;i<n;i++) cin>>m;
		for (int i=0;i<n;i++){
			as+=i;
		}
		cout<<as<<endl;
	}
	return 0;
}
