#include<bits/stdc++.h>
using namespace std;
int fa[1000010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	int n,m;
	while(T--){
		cin>>n>>m;
		fa[1]=1;
	    int t;
		for(int i=2;i<=n;i++){
			cin>>t;
			fa[i]=t;
		}
	}
	return 0;
}
