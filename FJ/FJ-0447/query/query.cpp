#include<bits/stdc++.h>
using namespace std;
int n,q,a[10010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
	}
	cin>>q;
	for(int j=1;j<=q;j++){
		int l,r;cin>>l>>r;
		cout<<l;
	}
	return 0;
}
