#include<bits/stdc++.h>
#define int long long
#define rep(i,a,n) for(int i=1; i<=n; i++)
#define dop(i,a,n) for(int i=n; i>=a; i--) 
#define fast cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
#define fre(k),freopen(k".in","r",stdout),freopen(k".out","w",stdout)
using namespace std;
const int N=5e4+10,M=1030;
int n,a[N],q,l[M],r[M];
map<int,int> mp[N];
signed main(){
	//freopen("query.in","r",stdout);
	//freopen("query.out","w",stdout);
	//leather 
	fast;cin>>n;
	rep(i,1,n) cin>>a[i];
	cin>>q;
	rep(i,1,q){
		cin>>l[i]>>r[i];
		rep(j,l[i],r[i]) mp[0][j]=j;
	}
	for(auto i:mp[0]){
		int sum=0;
		rep(j,1,i) sum+=a[j];
		mp[1][i]=sum;
		rep(j,i+1,n){
			sum+=a[j]-a[j-i];
			mp[j-i+1]=sum;
		}
	}

	return 0;
} 
