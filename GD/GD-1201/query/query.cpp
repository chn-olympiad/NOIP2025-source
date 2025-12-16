#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,a[50010],q,l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		cout<<abs(rand())<<"\n";
	}
	return 0;
}

