#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int a[100],ct[100];
bool cmp(int aa,int bb){return aa>bb;}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			if(ct[i]==1) cout<<a[i]<<" ";
		}
		cout<<"\n";
		for(int i=1;i<=n;i++){
			if(ct[i]==2) cout<<a[i]<<" ";
		}
		cout<<"\n\n";
		return;
	}
	ct[x]=1;
	dfs(x+1);
	ct[x]=2;
	dfs(x+1);
}
int main(){
	freopen("test.in","r",stdin);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n,cmp);
		dfs(1);
	}
	return 0;
}
