#include<bits/stdc++.h>

using namespace std;

int Tid,T;

const int N=5005,mod=998244353;

int qpow(int x,int y){
	int ans=1;
	while(y>0){
		if(y&1)ans=1ll*ans*x%mod;
		x=1ll*x*x%mod;y>>=1;
	}
	return ans;
}
int res[N],inv[N],twp[N];
int C(int x,int y){
	if(y<0||x<y)return 0;
	return 1ll*res[x]*inv[y]%mod*inv[x-y]%mod;
}

int n,m,a[N];
int Ans;

namespace BF{
	bool ck(){return (n<=10);}
	int bz[N],id[N];
	bool cmp1(int x,int y){
		if(a[x]*bz[y]==a[y]*bz[x]){
			if(a[x]==a[y])return x<y;
			return a[x]>a[y];
		}
		return (a[x]*bz[y]>a[y]*bz[x]);
	}
	int lst,mx,sm;
	void dg(int x){
		if(x>n){
			for(int i=1;i<=n;i++){
				id[i]=i;
			}
			sort(id+1,id+n+1,cmp1);
			lst=0;mx=0;sm=m;
			for(int _=1;_<=n;_++){
				int i=id[_];
				if(sm==1){
					if(bz[i]==2){
						if(mx==0)mx=i;
					}
					else{
						if(mx!=0&&lst!=0&&a[mx]>a[lst]+a[i]){
							return;
						}
						sm-=1;break;
					}
				}
				else{
					if(bz[i]==1)lst=i;
					sm-=bz[i];
				}
			}
			if(sm==1){
				if(mx!=0&&lst!=0&&a[mx]>a[lst]){
					return;
				}
			}
			Ans++;
			return;
		}
		bz[x]=1;dg(x+1);bz[x]=2;dg(x+1);
		return;
	}
	void solve(){
		dg(1);printf("%d\n",(Ans%mod+mod)%mod);
		return;
	}
}

namespace AC{
	int nxt[N],lm,ed;
	void solve(){
		for(int i=n;i>=1;i--){
			if(i==n||a[i]!=a[i+1])nxt[i]=i;
			else nxt[i]=nxt[i+1];
		}
		Ans=qpow(2,n);lm=1;
		for(int i=1;i<=n;i++){
			while(lm<=n&&a[lm]*2>a[i])lm++;
			ed=n+1;
			for(int j=nxt[i]+1;j<lm;j++){
				while(ed>1&&a[ed-1]<a[i]-a[j])ed--;
				(Ans-=1ll*twp[n-ed+1]*C(j-2,m-i-1)%mod)%=mod;
			}
		}
		printf("%d\n",(Ans%mod+mod)%mod);
		return;
	}
}

void Solve(){
	
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	
	Ans=0;
	
	if(BF::ck())BF::solve();
	else AC::solve();
	
	return;
}

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	n=5000;res[0]=1;
	for(int i=1;i<=n;i++)res[i]=1ll*res[i-1]*i%mod;
	inv[n]=qpow(res[n],mod-2);
	for(int i=n;i>=1;i--)inv[i-1]=1ll*inv[i]*i%mod;
	twp[0]=1;
	for(int i=1;i<=n;i++)twp[i]=1ll*twp[i-1]*2%mod;
	
	scanf("%d%d",&Tid,&T);
	while(T--)Solve();
	
	return 0;
}
