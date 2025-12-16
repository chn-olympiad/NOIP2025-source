#include<bits/stdc++.h>
using namespace std;
int n,m,p[8010];
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		if(m==2){
			cout<<n+1<<"\n";
			continue;
		}
	}
	return 0;
}

