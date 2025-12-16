#include<bits/stdc++.h>
using namespace std;
int k[8005],cnt[8005],f[8005];
int t,n,m;
vector<int> a[8005];
int c(int x){
	int re=0;
	if(a[x].size()==0){
		if(k[x]==0){
			cnt[f[x]]++;
			re+=1;
		}else{
			if(cnt[f[x]]==k[x]){
				cnt[f[x]]++;
			}
		}
	}
	for(int i=0;i<a[x].size();i++){
		c(a[x][i]);
	}
}
void dfs(int x){
	if(x==n){
	}
	for(int i=0;i<=n;i++){
		k[i]=i;
		dfs(x+1);
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>f[i];
			a[f[i]].push_back(i);
		}
	}
}