#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m,p,ans=0,szd;
bool pc[8003];
queue<ll> bi[8003];
void bl(ll dd){
	while(!bi[dd].empty()){
		int a; 
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;ans=0;
		memset(pc,0,sizeof(pc));
		for(int i=2;i<=n;i++){
			cin>>p;
			bi[p].push(i);
		}bl(1);
		cout<<ans<<endl;
	}
	return 0;
}
