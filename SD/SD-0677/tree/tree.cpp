#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int t;
vector<int> vt[N];
int nowi[N];
int ans=0;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >>t;
	while(t--){
		ans=0;
		int n,m;
		cin >>n>>m;
		for(int i=0;i<=n;i++){
			nowi[i]=0;
		}
		for(int i=2;i<=n;i++){
			int u;
			cin >>u;
			vt[u].push_back(i);
		}
		if(m==1){
			cout <<n<<endl;
		}
		else {
			cout<<n<<endl;
		}
	}
} 

