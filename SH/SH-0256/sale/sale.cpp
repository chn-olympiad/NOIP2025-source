#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,t;
int n,m;
struct node{
	int a,w;
}ca[5005];
bool cmp(node x,node y){
	return (x.a*y.w)>(y.a*x.w)||(x.a*y.w)>(y.a*x.w)&&(x.a>y.a);
}
int quick_pow(int x){
	int base=2;
	int ans=1;
	while(x){
		if(x%2==1){
			ans*=base;	
			ans%=mod;
		}
		base*=base;
		base%=mod;
		x/=2;
	}
	return ans;
}
bool check(int k){
	int mm=m;
	int ans1=0;
	for(int i=1;i<=n;i++)	ca[i].w=1;
	int pos=1;
	while(k){
		if(k%2==1){
			ca[pos].w=2;
		}
		pos++;
		k/=2;
	}
	sort(ca+1,ca+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(mm>=ca[i].w){
			ans1+=ca[i].a;
			mm-=ca[i].w;
		}
	}
	int dp[10005]={0};
	for(int i=1;i<=n;i++){
		for(int j=m;j>=ca[i].w;j--){
			dp[j]=max(dp[j],dp[j-ca[i].w]+ca[i].a);
		}
	}
	if(ans1==dp[m])	return true;
	return false;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>ca[i].a;	
		}
		if(m==n*2-1){
			cout<<quick_pow(n)%mod<<endl;
		}
		else{
			for(int ii=0;ii<=(1<<n)-1;ii++){
				if(check(ii))	ans++;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
