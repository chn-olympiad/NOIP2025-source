#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t;
int h[N],son[N],fa[N];
int n,m,ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
		}
		cout<<n+1<<endl;
	}
	return 0;
}
