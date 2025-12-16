#include<bits/stdc++.h>
using namespace std;using ll=long long;
int rd(int x=0,char c=getchar()){int f=1;while(!isdigit(c))f=(c^'-'?1:-1),c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return x*f;}
const int N=5006;const ll mod=998244353;
int cid;
int n,m,a[N];
int w[N],id[N];
ll fac[N],inv[N],pw[N];
ll f[N];
ll C(int n,int m){
	if(n<m||m<0)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
ll Mod(ll x){return x>=mod?x-mod:x;}
ll calc(int a,int b,int c){
	ll s=0;
	for(int x=0;x<=a;x++){
		int t=c-x-(a-x)*2;
		if(t>=0&&t<=b)s=(s+C(a,x)*C(b,t))%mod;
	}
	return s;
}
void solve(){
	n=rd(),m=rd();
	for(int i=1;i<=n;i++)a[i]=rd();
	sort(a+1,a+1+n,greater<int>());
	if(n<=10){
		int cnt=0;
		for(int S=0;(S<(1<<n));S++){
			for(int i=1;i<=n;i++)w[i]=(S>>(i-1)&1)+1,id[i]=i;
			sort(id+1,id+1+n,[](int x,int y){
				return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];
			});
			int o=m;
			ll sm=0;
			for(int i=1;i<=n;i++){
				if(o>=w[id[i]])sm+=a[id[i]],o-=w[id[i]];
			}
			for(int j=0;j<=m;j++)f[j]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=w[id[i]];j--)f[j]=max(f[j],f[j-w[id[i]]]+a[id[i]]);
			}
			if(sm!=f[m]){
	//			for(int i=1;i<=n;i++)cerr<<w[i]<<" ";
	//			cerr<<endl;
				cnt++;
			}
		}
		cout<<pw[n]-cnt<<endl;
		return;
	}

	ll ans=0;
	for(int i=1;i<=n;i++){
		int t=upper_bound(a+1,a+1+n,a[i]*2,greater<int>())-a;
		if(t==i)continue;
		int l=i+1,r=i+1;
		for(int j=t;j<i;j++){
			while(l<=n&&a[l]>a[j]/2)l++;
			while(r<=n&&a[r]+a[i]>=a[j])r++;
			ll s1=0;
			if(r<=n)s1=pw[n-r+1];
			else if(a[i]<a[j])s1=1;
			ll s2=calc(t-1,i-j-1,m-2-(j-t));
			ans=(ans+s1*s2)%mod;
//			cerr<<"i j: "<<j<<' '<<i<<endl;
//			cerr<<s1<<" "<<s2<<endl;
		}
	}
	/*
	int lst=0,c=0;
	for(int i=1,j=1;i<=n;i++){
		j=max(i,j);
		while(j<=n&&a[i]/2<a[j])j++;
		if(j!=lst){
			lst=j;c=0;
		}else c++;
		cerr<<"I J "<<i<<" "<<j<<endl;
		ll s1=0,s2=0;
		int x=a[j-1];
		if(j>i+1||i>1)s1=1;
		if(j==i+1)x=a[i-1];
		for(int k=j;k<=n;k++){
			if(a[k]+x>=a[i])continue;
			s1=Mod(s1+pw[n-k]);
		}
		if(j==i+1){
			if(i==1)continue;
			int w=upper_bound(a+1,a+1+n,a[i-1]*2,greater<int>())-a-1;
			cerr<<w<<endl;
			for(int k=0;k<=w;k++){
				if(w-k>=0&&k+(w-k)*2<=m-2){
					int t=m-2-k-(w-k)*2;
					if(t<=i-1-w-1)s2=(s2+C(w,k)*C(i-1-w-1,t))%mod;
				}
			}
		}else{
			for(int k=c;k<i;k++){
				if(i-1-k>=0&&m-2>=k+(i-1-k)*2){
					int t=m-2-k-(i-1-k)*2;
					if(t<=j-i-2)s2=(s2+C(i-c-1,k-c)*C(j-i-2,t))%mod;
				}
			}
		}
		cerr<<"S: "<<s1<<" "<<s2<<endl;
		ans=(ans+s1*s2)%mod;
	}
	*/
	ans=(pw[n]-ans+mod)%mod;
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cid=rd();
	fac[0]=inv[0]=inv[1]=pw[0]=1;
	for(int i=2;i<N;i++)inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	for(int i=1;i<N;i++)pw[i]=pw[i-1]*2%mod,fac[i]=fac[i-1]*i%mod,inv[i]=inv[i-1]*inv[i]%mod;
	int t=rd();while(t--)solve();
	return 0;
}
/*
0 1
5 5
48 33 25 24 24

0 1
5 2
56 31 31 28 25
*/
