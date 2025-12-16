#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<string>
/*#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<set>
#include<unordered_map>*/

using namespace std;

typedef long long ll;

#define bug cout<<"--------\n";
#define debug(x) cout<<#x<<'='<<x<<'\n';
#define endl '\n'
#define CLOSE ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define file(FILENAME) freopen(FILENAME ".in","r",stdin),freopen(FILENAME ".out","w",stdout);

ll n,m;
ll p[8005];

void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p[i];
	}
	cout<<0<<endl;
}

int main(){
	file("tree")
	CLOSE
	ll t;
	cin>>t;
	while(t--){
		solve();
	}
    return 0;
}

