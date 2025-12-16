#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PI pair<double,int>
#define ls rt*2
#define rs rt*2+1
const int N=5e4+10;
const double C=1e-10;
const int INF=1e14;
int n,q;
int l,r;
int a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		cout<<"0\n";
	}
	return 0;
}
/*
0pts
*/
 
