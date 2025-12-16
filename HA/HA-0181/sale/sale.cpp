#include<bits/stdc++.h>
#define int long long
using namespace std;
int mod=998244353;
int c,t;
int candy[5005];
int n,m;
int fpow(int x,int r){
	int ans=x;
	
	return ans;
}
bool sort(int x,int y){
	return x>y;
}
void all_clear(){
	n=0,m=0;
	memset(candy,0,sizeof candy);
	return ;
}
void work(){
	all_clear();
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i];
	}
	
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		work();
	}
	return 0;
}
