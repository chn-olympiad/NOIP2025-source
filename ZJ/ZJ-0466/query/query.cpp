#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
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
		cout<<r-l+1<<endl;
	}
}