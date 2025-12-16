#include<bits/stdc++.h>
#define int long long;
using namespace std;
const int N=5510;
const int mod=998244353;
int c,t,n,m;
int a[N];
bool cmp(int x,int y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		int k=2;
		for(int i=2;i<=m;i++){
			k*=2;
			k%=mod; 
		} 
		cout<<k%mod<<endl;
		for(inr i=1;i<=n;i++){
			a[i]=0;
		}
	}
	
	return 0;
}
