#include<bits/stdc++.h>
using namespace std
#define ll long long
;
int t,n,m;
int ans;
int fa[8003];
int main(){
	::std::ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		for(int i=0;i<8001;i++){
			fa[i]=0;
		}
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>fa[i];
		}
		cout<<n+1;
	}
}
