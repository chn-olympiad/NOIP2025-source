#include<bits/stdc++.h>
#define ll long long
#define FOR(i,a,b) for(ll i=(a);i<=(int)(b);i++)
using namespace std;
__int128 p;
ll n,q;
ll a[50001];
ll l,r;
__int128 sum;
__int128 ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	FOR(i,1,n) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	p=1;
	p<<=64;
	sum=0;
	while(q--){
		cin>>l>>r;
		FOR(i,1,n){
			ans=0;
			sum=0;
			sum-=p;
			FOR(j,l,r){
				sum=max(sum,(__int128)a[i-j-1]-a[i]);
			}
			FOR(j,l,r){
				sum=max(sum,(__int128)a[i+j-1]-a[i-1]);
			}
			cout<<(ll)sum<<endl;
			ans=ans^(i*sum%p);
		}
		cout<<(ll)ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
