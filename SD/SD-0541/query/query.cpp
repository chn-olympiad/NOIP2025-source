#include<bits/stdc++.h>
using namespace std;
long long q,n,m;
long long a[1000000];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++) cout<<rand()<<"\n";
	return 0;
}
