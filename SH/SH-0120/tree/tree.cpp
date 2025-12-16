#include <bits/stdc++.h>
using namespace std;
const int MAXN=8005;
int n,m;
int in[MAXN];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		int ans=0;
		for(int i=1;i<=n;++i) in[i]=0;
		for(int i=1;i<=n-1;++i){
			int p;
			cin >> p;
			in[p]++;
		}
		int mx=0;
		for(int i=2;i<=n;++i){
			if(in[i]){
				ans+=in[i]+2;
				mx=max(mx,in[i]);
			}
		}
		cout << ans+mx+2 <<  endl;
	}
	
	return 0;
} 
