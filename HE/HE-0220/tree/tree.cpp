#include<bits/stdc++.h>
using namespace std;
const int M=100005;
int p[10006];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		for(int i=1;i<n;i++){
            cin>>p[i];
		}
		cout<<(n+m)*2-5<<endl;
	}
	return 0;
}
