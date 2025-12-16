#include<bits/stdc++.h>
using namespace std
#define ll long long
;
int n,q,l[2003],r[2003],a[50004];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=0;i<q;i++){
		cin>>l[i]>>r[i];
	}
	srand(abs((time(0)+n+q)-114514));
	for(int i=0;i<q;i++){
		cout<<rand()<<'\n';
	}
}
