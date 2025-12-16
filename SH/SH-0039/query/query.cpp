#include<bits/stdc++.h>
using namespace std;
const int N=5e4+9;
int n,a[N],q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		
	}
	return 0;
}
