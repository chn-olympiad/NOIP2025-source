#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll n;
	cin>>n;
	ll a[50009];
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	ll m;
	cin>>m;
	ll l,r;
	while(m--){
		cin>>l>>r;
		cout<<l*r;
	}
	return 0;
}//while(1) rp++;
