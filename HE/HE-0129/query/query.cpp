#include<bits/stdc++.h>
using namespace std;
int a[10001];
struct node{
	int l;
	int r;
}b[10001];
int n,q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++)cin>>b[i].l>>b[i].r;
	for(int i=1;i<=n;i++){
		ans+=i^n*((i*a[i])mod(2**64));
	}
	cout<<ans;
	return 0;
}
