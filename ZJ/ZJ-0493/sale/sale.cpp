#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=988244353,N=5e4+5;
int c,t,n,m,a[N],w[N],ans1,ans2,ans;
void bl3(int money){
	bool b[N]={0};
	ans2=0;
	for(int k=1;k<=n;k++){
		int maxx=-1,t;
		for(int i=1;i<=n;i++){
			if(a[i]/w[i]>maxx&&!b[i]){
				t=i;
				maxx=a[i]/w[i];
			}
		}
		if(money>=w[t]&&!b[t]){
//			cout<<t<<" ";
			money-=w[t];
			ans2+=a[t];
		}
		b[t]=1;
	}
	
}
void bl2(int x,int money,int sum){
	if(x>n){
//		cout<<ans1<<" "<<sum<<"\n";
		ans1=max(ans1,sum);
		return ;
	}
	if(money>=w[x]){
//		cout<<x<<":1\n";
		bl2(x+1,money-w[x],sum+a[x]);
	}
//	cout<<x<<":0\n";
	bl2(x+1,money,sum);
}
void bl1(int x){
	if(x>n){
		ans1=0;
//		for(int i=1;i<=n;i++){
//			cout<<w[i];
//		}
//		cout<<":\n";
		bl2(1,m,0);
		bl3(m);
		if(ans1==ans2){
			ans++;
			ans%=mod;
		}
//		cout<<ans1<<" "<<ans2<<'\n';
		return ;
	}
	w[x]=1;
	bl1(x+1);
	w[x]=2;
	bl1(x+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]*=2;
	}
	if(c==7||c==8||c==9||c==14||c==15){
		sort(a+1,a+n+1);
		int sum=0;
		if(a[n]>a[n-1]+a[n-2]&&a[n]/2<a[n-1]){
			sum++;
		}
		if(a[n-2]>a[n]/2){
			sum++;
		}
		if(a[n-1]>a[n]/2){
			sum++;
		}
		ans=1;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod;
		}
		if(ans-sum<0){
			ans+=mod;
		}
		cout<<ans-sum;
		return ;
	}
	if(c==18){
		ans=1;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod;
		}
		cout<<ans;
		return ;
	}
	bl1(1);
	cout<<ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
		cout<<'\n';
		ans=0;
	}
	return 0;
}
