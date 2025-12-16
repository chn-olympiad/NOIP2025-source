#include<bits/stdc++.h>
using namespace std;

const int mod=998244353;
const int MAXN=5005;
long long ans;
int n,m; //答案，数量，钱数 
int a[MAXN];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		//特殊性质A，编号为18 
		if(c==18){
			long long num=pow(2,n);
			ans=num%mod;
		} 
		
		cout<<-ans<<endl;
	}
	
	return 0;
}
