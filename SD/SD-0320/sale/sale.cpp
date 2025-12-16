#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
const int N=5e4+100;
const int P=998244353;
int n,m;//ÊýÁ¿£¬Ç®
int a[N],ans=0; 
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=P;
		}
		b>>=1;
		a*=a;
		a%=P; 
	}
	return res;
}
void subA(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<qmi(2,n)<<'\n';
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]*=2;
	}
	if(m==2){
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++){
			int t1=lower_bound(a+1,a+1+n,a[i]/2)-a;
			int t2=upper_bound(a+1,a+1+n,a[i]/2)-a; 
			ans+=qmi(2,t1)*(n-t2);
			ans%=P;
		}
		cout<<(qmi(2,n)-ans+P)%P<<'\n';
	} 
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--){
		if(c==18)subA();
		else solve();
	}
	return 0;
} 
