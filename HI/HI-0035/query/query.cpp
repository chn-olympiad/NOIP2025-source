#include<bits/stdc++.h>
using namespace std;
int a[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for (int i=0;i<n;i++){
		cin>>a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int t1,t2;
		cin>>t1>>t2;
		cout<<(a[t1-1]%4294967296)*(a[t1-1]%4294967296)<<endl;
	}
	return 0;
}
