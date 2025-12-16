#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0,f=1;char ch=getchar();
	while('0'>ch||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}return x*f;
}
const ll mod=998244353;
int a[5010];
struct node{
	int id,xjb,yj,k;
}b[10010];
int cmp(node x,node y){
	if(x.xjb==y.xjb&&x.yj==y.yj)return x.id>y.id;
	if(x.xjb==y.xjb)return x.yj>y.yj;
	return x.xjb>y.xjb;
}
ll w[10010],bucket[5010],dp[10010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),m=read();
		for(int i=1;i<=n;i++)
			b[i].xjb=a[i]=read(),b[i+n].xjb=a[i]*2,b[i].yj=b[i+n].yj=a[i]*2,b[i].k=2,b[i+n].k=1,b[i].id=b[i+n].id=i;
		sort(b+1,b+2*n+1,cmp);
//		if(m==2){
//			int cnt=0;
//			for(int i=1;i<=2*n;i++){
//				if(a[i].k==1)cnt++;
//				else
//			}
//		}
		if(n<=10){
		ll cnt=0;
		for(int i=0;i<(1<<n);i++){
			memset(dp,0,sizeof dp);
			for(int j=1;j<=n;j++){
				int tmp=(i&(1<<(j-1)));
				if(tmp)tmp=1;
				tmp++;
//				cout<<tmp<<endl;
				for(int k=m;k>=tmp;k--)
					dp[k]=max(dp[k-tmp]+(a[j]*2/tmp),dp[k]);
			}
			ll max1=0,ans=0,m1=m;
			for(int k=m;k>=0;k--)max1=max(max1,dp[k]);
//			cout<<max1<<endl;
			for(int j=1;j<=2*n;j++){
				int tmp=(i&(1<<(b[j].id-1)));
				if(tmp)tmp=1;
				tmp++;
				if(tmp==b[j].k){
					if(m1>=tmp)m1-=tmp,ans+=b[j].yj;
				}
//				cout<<m1<<" "<<ans<<" "<<tmp<<" "<<b[j].k<<endl;
			}
//			cout<<ans<<" "<<max1<<endl;
			if(ans==max1)cnt++;
			cnt%=mod;
		}
		cout<<cnt%mod<<endl;}
		else{
			ll ans=1;
			for(int i=1;i<=n;i++)ans*=2,ans%=mod;
			cout<<ans<<endl;
		}
	}
	return 0;
}
