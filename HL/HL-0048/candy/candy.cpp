#include <bits/stdc++.h>
using namespace std;   
int n,m,a[100010][2],w[100100];
int vis[100010];
int ans;
void dfs(int sum,int num){
	if(sum>m) {
		ans=max(ans,num-1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]%2==0){
			vis[i]++;
			dfs(sum+a[i][0],num+1);
			vis[i]--;
		}
		else{
			vis[i]++;
			dfs(sum+a[i][1],num+1);
			vis[i]--;
		}
	}
} 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	cin>>a[i][0]>>a[i][1];
    	w[i]=a[i][0];
	}
	if(n<=20) dfs(0,0);
	else{
		sort(w+1,w+n+1);
		ans=m/w[1];
	}
	cout<<ans;
	return 0;
}
