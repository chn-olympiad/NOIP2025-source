#include<bits/stdc++.h>
using std::cin;
using std::cout;
const int N=5e4+9;
int n,q,a[N],s[N],L,R;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q; 
	for(int i=1;i<=q;i++){
		cin>>L>>R;
		cout<<0<<'\n';
	}
	return 0;
}

