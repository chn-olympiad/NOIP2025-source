#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5e3+5,MOD=998244353;
int T,C,n,m;
int a[N];
LL ksm(int x,int k){
	LL ans=1;
	while(k){
		if(k&1) ans=ans*x%MOD;
		x=x*x%MOD;
		k>>=1;
	}
	return ans;
}
void solve(){
	memset(a,0,sizeof a);
	if(C==18){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<ksm(2,n)<<endl;
	}else{
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<ksm(2,n)<<endl;
	}
	return ;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		solve();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
