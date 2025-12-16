#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+50;
int n,q,l,r;
int a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		cout<<l*r<<'\n';
	}
	return 0;
}
