#include<bits/stdc++.h>
int read(){
	int x=0,f=1;
	char ac=getchar();
	while(ac<'0'||ac>'9'){
		if(ac=='-') f=-1;
		ac=getchar();
	}
	while(ac>='0'&&ac<='9'){
		x=(x<<3)+(x<<1)+(ac-'0');
		ac=getchar(); 
	}
	return x*f;
}
const int mod=998244353;
int quick(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=1ll*ans*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return ans;
}
int tid,T,n,m,fac[10005],inv[10005],num[5005],tot,ma[5005],a[5005],b[5005],c[5005];
int mul[10005],w[5005];
long long dp[105];
int C(int N,int M){
	if(N==M||M==0) return 1;
	if(N<M) return 0;
	return 1ll*fac[N]*inv[M]%mod*inv[N-M]%mod;
}
int add(int x,int y){
	return x+y>=mod?x+y-mod:x+y;
}
bool cmp(int x,int y){
	if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
	else if(w[x]^w[y]) return w[x]>w[y];
	return x<y;	
}
void work(){
	n=read(),m=read();
	tot=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
		num[++tot]=a[i];
	}
	if(m==1||m==n*2-1){
		printf("%d\n",mul[n]);
		return;
	}
	if(n<=10){
		int ans=0;
		int lim=(1<<n);
		for(int S=0;S<lim;S++){
			for(int j=1;j<=n;j++){
				if((S>>(j-1))&1) w[j]=2;
				else w[j]=1;
			}
			memset(dp,0,sizeof(dp));
			for(int j=1;j<=n;j++){
				c[j]=j;
				for(int k=m;k>=w[j];k--) dp[k]=std::max(dp[k],dp[k-w[j]]+a[j]);
			}
			std::sort(c+1,c+n+1,cmp);
			int nowc=0;
			long long nowv=0;
			for(int j=1;j<=n;j++){
				if(nowc+w[c[j]]<=m){
					nowc+=w[c[j]];
					nowv+=a[c[j]];
				}
			}
			if(nowv<dp[m]){
				ans++;
			}
		}
		printf("%d\n",add(mod-ans,mul[n]));
		return;
	}
	std::sort(num+1,num+tot+1);
	tot=std::unique(num+1,num+tot+1)-num-1;
	for(int i=1;i<=n;i++){
		int pos=std::lower_bound(num+1,num+tot+1,a[i])-num;
		for(int j=pos;j<=tot;j++) w[j]++;
	}
	for(int i=1;i<=n;i++){
		int pos=std::lower_bound(num+1,num+tot+1,a[i])-num;
		b[i]=w[pos]-ma[pos];
		b[i]=n-b[i]+1;
		++ma[pos];
		c[b[i]]=i;
	}
	int cnt=1,ans=0;
	for(int i=1;i<=n;i++){
		int now=a[c[i]];
		int pos=std::lower_bound(num+1,num+tot+1,now)-num;
		for(int j=pos;j<=tot;j++) w[j]--;
		while(cnt<i&&now*2<=a[c[cnt]]) ++cnt;
		int id=tot;
		for(int j=cnt;j<i;j++){
			if(a[c[j]]==now) break;
			while(id>=0&&num[id]>=a[c[j]]-now) --id;
			if(id>=0) ans=add(ans,1ll*C((cnt-1)+(i-j-1),(m-2)-(j-1))*mul[w[id-1]]%mod);
			else ans=add(ans,C((cnt-1)+(i-j-1),(m-2)-(j-1)));
		}
	}
	ans=add(mod-ans,mul[n]);
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	tid=read(),T=read();
	fac[0]=mul[0]=1;
	for(int i=1;i<=10000;i++){
		mul[i]=mul[i-1]*2%mod;
		fac[i]=1ll*fac[i-1]*i%mod;
	}
	inv[10000]=quick(fac[10000],mod-2);
	for(int i=9999;i>=0;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
	while(T--) work();
	return 0; 
}
