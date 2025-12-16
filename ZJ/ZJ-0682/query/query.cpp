#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define N 100005
#define ll long long
#define mod 998244353
#define inf 0x3f3f3f3f
#define pii pair<int,int>
#define IOS ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
int n,q;
int a[N];
int l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	IOS;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;	
	}
	return 0;
}
