#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8e3+5;
ll n,m,t;
vector<ll> e[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			ll x;
			cin>>x;
		}
		cout<<n*(n+1)/2<<endl;
	}
	return 0;
} 
