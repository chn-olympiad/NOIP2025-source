#include<bits/stdc++.h>
using namespace std;

int n,m,t;
int fa[8005];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m>2){
			cout<<0<<"\n";
			continue;
		}
		for(int i=2;i<=n;i++) cin>>fa[i];
		bool Find=false;
		for(int i=1;i<=n;i++){
			int x=fa[i];
			int y=fa[x];
			if(y==1) {
			Find==true;
			break;}
		}
		if(Find==true) cout<<n+4<<"\n";
		else cout<<n+2<<"\n";
	}
	return 0;
 } 
