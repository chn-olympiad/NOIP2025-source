#include<bits/stdc++.h>
#define mod 998244353
#define int long long 
#define file(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
using namespace std;
int a[100030];
int C,T;
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1) res*=x;
		x*=x;
		x%=mod;
		res%=mod;
		y>>=1;
	}
	return res;
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(C==18){
		long long ans=1;
		for(int i=1;i<=n;i++) ans*=2,ans%=998244353;
		cout<<ans<<endl;
	}
	if((7<=C && C<=9 || C==0)){
		//只选1个2
		int an1=1,an2=0,ans=0;
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		for(int i=2;i<=n;i++){
			if(a[i]*2<=a[1]) an1<<=1,an1%=mod;
		}
		ans+=an1;
		for(int i=1;i<n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[1]>2*a[j]) break;
				an2+=ksm(n-j,2);
				an2%=mod;
			}
		}
		ans+=an2;
		ans%=mod;
		//选2个1 
		cout<<ans<<endl;
	}
}
signed main(){
	file(sale);
	cin>>C>>T;
	while(T--){
		solve();
	}
}
//we shall never surrender!   7k 7-7 守护 重甲1 or 13k 11-11 守护 重甲1 
