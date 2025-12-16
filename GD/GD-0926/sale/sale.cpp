#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e7+7,M=998244353;
ll n,m,a[5050],C,T,ans;
bool A=1,B=1; 
struct E{
	ll a,w;
	bool operator<(const E &o)const{return a<o.a;}
}w[5050];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])A=0;
		}if(A||m==2*n-1){
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%M;
		}else if(m==2*n-2){
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%M;
			sort(a+1,a+n+1);
			if(a[1]>a[2]/2&&a[1]<a[2])ans--;
		}cout<<ans<<'\n';
	}
}
