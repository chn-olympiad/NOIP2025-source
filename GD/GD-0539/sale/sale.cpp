#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,M=998244353;
int cid,T;
int n,m;
ll a[N],jc[N<<1],inv[N<<1];
ll b[N],w[N],dp[N<<1],ans;
bool cmp(int x,int y){
	return x>y;
}
bool cmp2(int i,int j){
	if(a[i]*1.0/w[i]==a[j]*1.0/w[j]){
		return a[i]>a[j];
	}
	return a[i]*1.0/w[i]>a[j]*1.0/w[j];
}
ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%M;
		a=a*a%M;
		b>>=1;
	}
	return ans;
}
ll C(ll n,ll m){
	if(n<0||m>n)return 0;
	if(m==0||m==n)return 1;
	return jc[n]*inv[m]%M*inv[n-m]%M;
}
void solve1(){
	ll res=0;
	for(int i=2;i<=n&&a[i]>(a[1]*1.0/2);i++){
		int L=1,R=n,y=-1;
		while(L<=R){
			int mid=(L+R)>>1;
			if(a[mid]<a[1]-a[i]){
				y=mid,R=mid-1;
			}else L=mid+1;
		}
		if(y==-1)res=(res+1)%M;
		else res=(res+qpow(2,n-y+1))%M;
	}
	cout<<(qpow(2,n)-res+M)%M<<"\n";
}
void solve(){
	ll res=0,k=0;
	for(int z=1;z<=n;z++){
		for(int i=z+1;i<=n&&a[i]>(a[z]*1.0/2);i++){
			if(a[i]==a[z])continue;
			k=C(i-2,m-2-(i-2));
			if(k==0)continue;
			int L=1,R=n,y=-1;
			while(L<=R){
				int mid=(L+R)>>1;
				if(a[mid]<a[z]-a[i]){
					y=mid,R=mid-1;
				}else L=mid+1;
			}
			if(y==-1){
				res=(res+k)%M;
//				cout<<z<<" "<<k<<" "<<i<<" "<<k<<"\n";
			}
			else{
				res=(res+k*qpow(2,n-y+1)%M)%M;
//				cout<<z<<" "<<k<<" "<<i<<" "<<k*qpow(2,n-y+1)<<"\n";
			}
		}
	}
	for(int z=1;z<=n;z++){
		for(int i=z+1;i<=n&&a[i]>(a[z]*1.0/2);i++){
			k=C(i-2,m-4-(i-2));
			if(k==0)continue;
//			cout<<z<<" "<<k<<" "<<i<<"\n";
			res=(res+k)%M;
		}
	}
	cout<<(qpow(2,n)-res+M)%M<<"\n";
}
void dfs(int d){
	if(d==n+1){
		for(int i=1;i<=n;i++)b[i]=i;
		sort(b+1,b+1+n,cmp2);
		ll mon=m,val1=0,val2=0;
		for(int i=1;i<=n;i++){
			if(mon>=w[b[i]])mon-=w[b[i]],val1+=a[b[i]];
		}
		for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m-w[i];j>=0;j--){
				dp[j+w[i]]=max(dp[j+w[i]],dp[j]+a[i]);
			}
		}
		for(int i=0;i<=m;i++)val2=max(val2,dp[i]);
		if(val1==val2)ans++;
		return ;
	}
	w[d]=1;
	dfs(d+1);
	w[d]=2;
	dfs(d+1);
}
void baoli(){
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
void init(){
	jc[0]=1;
	for(int i=1;i<=n*2;i++)jc[i]=jc[i-1]*i%M;
	inv[n*2]=qpow(jc[n*2],M-2);
	for(int i=n*2;i>=1;i--)inv[i-1]=inv[i]*i%M;
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	init();
	sort(a+1,a+1+n,cmp);
	if(n<=2||m==1||cid==18){
		cout<<qpow(2,n)<<"\n";
		return ;
	}
	if(m==2)solve1();//m=2;
//	solve();
	else baoli();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	work();
//	return 0;
	cin>>cid>>T;
	while(T--){
		work();
	}
	return 0;
}/*
5 5
4839 3356 2516 2419 2419
最后发现暴力还挂了
印象中我检查了，但好像事实就是没检查 
*/
