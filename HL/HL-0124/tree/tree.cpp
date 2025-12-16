#include<bits/stdc++.h>
using namespace std;
const int N=8010;
typedef long long ll;
vector<int>e[N];
int fa[N],n;
ll num[N],siz[N];
int main(){
	freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
    int n,m;
    cin>>n>>m;
    for(int i=2;i<=n;i++){
    	cin>>fa[i];
    	e[fa[i]].push_back(i);
	}
	if(n==1)cout<<1<<'\n';
	else if(m==2){
		cout<<n+1<<'\n';
	}
}
	return 0;
}