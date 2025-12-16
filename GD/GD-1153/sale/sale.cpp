#include<bits/stdc++.h>
using namespace std;
const int N=5050;
typedef long long ll;
const ll mod=998244353;
int c,T;
int n,m;
ll a[N];
ll pt[N][N],po2[N],p[N];
ll dfs(int x){
	if(x==n+1){
		ll b[N],q[N],dp[N];
		for(int i=0;i<=n;i++){
			b[i]=a[i];
			q[i]=p[i];
		}
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<n;j++){
				if(b[j]*q[j+1]<b[j+1]*q[j] || (b[j]*q[j+1]==b[j+1]*q[j] && b[j+1]>b[j])){
					swap(b[j],b[j+1]);
					swap(q[j],q[j+1]);
				}
			}
		}
//		for(int i=1;i<=n;i++){
//			cout<<b[i]<<" "<<q[i]<<endl;
//		}
//		cout<<endl;
		ll r1=0,r2=0;
		int cnt=m;
		for(int i=1;i<=n;i++){
			if(cnt>=q[i]){
				r1+=b[i];
				cnt-=q[i];
			}
		}
		cnt=m;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=q[i];j--){
				dp[j]=max(dp[j],dp[j-q[i]]+b[i]);
				r2=max(r2,dp[j]);
			}
		}
//		cout<<r1<<" "<<r2<<endl<<endl;
		if(r2>r1) return 1;
		return 0;
	}
	ll res=0;
	p[x]=1;
	res+=dfs(x+1);
	p[x]=2;
	res+=dfs(x+1);
	return res;
}
inline void f1(){
	ll res=dfs(1);
	cout<<(po2[n]-res+mod)%mod<<'\n';
}
inline void f2(){
	ll res=0;
	for(int i=n-1;i>=1;i--){
		if(a[i]*2<=a[n]) continue;
		for(int j=i-1;j>=0;j--){
			if(a[j]*2>a[n]) continue;
			if(a[i]+a[j]<a[n]) res=(res+po2[max(0,j-1)])%mod;
		}
	}
	cout<<(po2[n]-res+mod)%mod<<'\n';
}
inline void f5(){
	ll res=0;
	for(int i=0;i<=n-1;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]+a[j]>=a[n]) break;
			ll tmp=0;
			int l=upper_bound(a+1,a+n+1,a[i]+a[j])-a;
			int r=lower_bound(a+1,a+n+1,a[j]*2)-a-1;
			l=max(l,j+1);
//			if(a[i+1]+a[j]<a[l]) continue;
//			cout<<i<<' '<<j<<" "<<l<<" "<<r<<endl;
			if(l>r) continue;
			ll cnt=l-j-1+n-r;
			cout<<i<<' '<<j<<" "<<l<<" "<<r<<endl;
			for(int k=r;k>=l;k--){
				ll tot=m-2-n+k;
				if(tot>cnt) continue;
				if(tot<0) break;
				tmp=(tmp+po2[k-l]*pt[cnt][tot]%mod)%mod;
			}
			res=(res+tmp*po2[max(i-1,0)]%mod)%mod;
		}
	}
	cout<<(po2[n]-res+mod)%mod<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	pt[0][0]=1;
	po2[0]=1;
	for(int i=1;i<=5000;i++){
		pt[i][0]=pt[i][i]=1;
		for(int j=1;j<i;j++){
			pt[i][j]=(pt[i-1][j-1]+pt[i-1][j])%mod;
		}
		po2[i]=po2[i-1]*2%mod;
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(c<=5) f1();
		else if(c==7 || c==8 || c==9 || c==14 || c==15) f2();
		else f5();
	}
	return 0;
}
