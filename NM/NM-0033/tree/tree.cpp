#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fo(i,a,b) for(ll i=(a);i<=(b);i++)
long long x,n,m,t;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	fo(i,1,n){
		cin>>n>>m;
		fo(j,1,n-1){
			cin>>x;
		}
		if(m==1)cout<<1;
		else cout<<n+1;
	}
	return 0;
}
