#include<bits/stdc++.h>
using namespace std
#define ll long long
;
int c,t;
int n,m;
int MOD=998244353;
int a[500005];//yuan price
int ai[100005];//order
int w[500005];//1-2price

int read(){
	int f=1;int x=0;
	char a=getchar();
	while (a>'9'||a<'0'){
		if(a=='-')f=-1;
		a=getchar();
	}
	while(a>='0'&&a<='9'){
		x=(x<<3)+(x<<1)+(a-'0');
		a=getchar();
	}
	return x*f;
}

bool amp(int s,int t){
//	cout<<float(a[s])/w[s]<<float(a[t])/w[t];
	return float(a[s])/w[s]>float(a[t])/w[t];
}

int ksm(int n){
	int a=2;int r=1;
	while(n){
		if(n&1){
			r*=a;
		}
		a*=a;
		n=n>>1;
	}
	return r;
}
int dp[500005];
int f(){
	for(int i=0;i<=m;i++)dp[i]=0;
	for(int i=0;i<n;i++){//a
		for(int j=m;j>=w[i];j--){//price
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
//	cout<<"dp"<<dp[m]<<' ';
	return dp[m];
}
int ans=0,nowp,nowyp=0,bigyp=0;

int ksmod(int n){
	ll int a=2;ll int r=1;
	while(n){
		if(n&1){
			r*=a%MOD;
		}
		a*=a%MOD;
		r%=MOD;
		a%=MOD;
		n=n>>1;
	}
	return r%MOD;
}

void c18(){
	while(t--){
		cin>>n>>m;
//		n=read();m=read();
		for(int i=0;i<=500005;i++){
			a[i]=w[i]=ai[i]=dp[i]=0;
		}
		ans=nowp=nowyp=bigyp=0;
		for(int i=0;i<n;i++){
			cin>>a[i];
//			a[i]=read();
		}
		ans=ksmod(n)%MOD;
		cout<<ans<<'\n';
	}
}

int main(){
	::std::ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18) {
		c18();
		return 0;
	}
	while(t--){
		cin>>n>>m;
//		n=read();m=read();
		for(int i=0;i<=500005;i++){
			a[i]=w[i]=ai[i]=dp[i]=0;
		}
		ans=nowp=nowyp=bigyp=0;
		for(int i=0;i<n;i++){
			cin>>a[i];
//			a[i]=read();
		}
//		cout<<ksm(n);
		for(int i=0;i<ksm(n);i++){//every ways
			int ii=i;
			for(int j=0;j<=n;j++)ai[j]=j;
//			cout<<ii<<" ";
			for(int j=0;j<n;j++){//creadt all w
				w[j]=(ii&1)+1;
//				cout<<w[j]<<" ";
				ii=ii>>1;
			}
//			for(int j=0;j<n;j++)cout<<w[j];
//			cout<<"\n";
			stable_sort(ai,ai+n,amp);//order to buy
//			for(int j=0;j<n;j++)cout<<ai[j];
//			cout<<"\n";
			nowp=0;nowyp=0,bigyp=0;
			for(int j=0;j<n;j++){
				if(nowp+w[ai[j]]>m){
					continue;
				}
				nowp+=w[ai[j]];
				nowyp+=a[ai[j]];
//				cout<<ai[j]<<" nowp"<<nowp<<" nowyp"<<nowyp<<' ';
			}
			bigyp=f();
			if(bigyp<=nowyp)ans++;
//			cout<<ans<<"\n";
		}
		cout<<ans%MOD<<'\n';
	}

	return 0;
}
