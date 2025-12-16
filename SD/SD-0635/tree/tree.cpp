#include<bits/stdc++.h>
#define unordered_map umap
#define multiset mset
#define push_back pb
#define make_pair mkp
#define yes cout<<"Yes\n"
#define no cout<<"No\n"
#define tmin(a,b) (a)=min((a),(b))
#define tmax(a,b) (a)=max((a),(b))
#define all(x) (x).begin(),(x).end()
#define cout(x) cout<<fixed<<setprecision

using namespace std;
typedef long long LL;typedef pair<int,int> PII;
typedef vector<int> vi;typedef vector<PII> vp;
typedef array<int,3> a3;typedef vector<a3> va3;

//const int N=?e?+5;
int n,m;

void solve(){
	cin>>n>>m;
	for(int i=2,p;i<=n;i++){
		cin>>p;
	}
	cout<<n+1<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;cin>>t;
	while(t--) solve();
	return 0;
}
/*
permutation
builtin
random_shuffle
*/

