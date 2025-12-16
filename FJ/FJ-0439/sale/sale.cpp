#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int MOD=998244353;
int c,T,a[N],ans,n,m;
bool check1(){
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1]) return false;
	}
	return true;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		//pts5
		if(check1()){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%MOD;
			}
			cout<<ans;
			continue;
		}
//		if(m==2){
//			sort(a+1,a+1+n);
//			for(int i=1;i<=n;i++)
//		}
	}
	
	return 0;
}

