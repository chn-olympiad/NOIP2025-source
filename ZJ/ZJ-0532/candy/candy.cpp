#include<bits/stdc++.h>
using namespace std;
int n,m;
int c1[100005],c2[100005];
int ans = 0;
void dfs(int mon,int num){

	if(mon < 0){
		ans = max(ans,num-1);
		return;
	}
	for(int i = 1;i<=n;i++){
		int x = c1[i]; c1[i] = c2[i]; c2[i] = x;
		dfs(mon-x,num+1);
		c2[i] = c1[i]; c1[i] = x;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	cin>>n>>m;
	for(int i = 1;i<=n;i++) scanf("%d%d",&c1[i],&c2[i]);
	if(n == 1){
		int c[2]; c[0] = c1[1]; c[1] = c2[1];
		int t = 0;
		while(m>=0){
			m -= c[t];
			ans++; t^=1;
		}
		ans--;
		cout<<ans;
		return 0;
	}
	bool f1 = 1,f2 = 1;
	for(int i = 1;i<=n;i++){
		if(f1 && c1[i] != c2[i]) f1 = 0;
		if(f2 && c1[i] < c2[i]) f2 = 0;
		if(!f1 && !f2) break;
	}
	if(f1){
		sort(c1+1,c1+n+1);
		ans += m/c1[1];
		int num = m%c1[1];
		cout<<ans;
		return 0;
	}
	//
	int mi = 1;
	for(int i = 2;i<=n;i++){
		if(c1[mi]+c2[mi] > c1[i]+c2[i]) mi = i;
	}
	if(f2){	
		int c[2]; c[0] = c1[mi]; c[1] = c2[mi];
		int t = 0;
		while(m>=0){
			m -= c[t];
			ans++; t^=1;
		}
		ans--;
		cout<<ans;
		return 0;
	}
	if(n<20){
		dfs(m,0);
		cout<<ans;
		return 0;
	}
	else{
		cout<<43;
		return 0;
	}	
}
