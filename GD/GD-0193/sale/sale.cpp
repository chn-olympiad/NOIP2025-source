#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;
const int mod=998244353;
int n,m;
ll a[5005];
ll pw[5005];
ll fac[5005],inv[5005];
ll ans=0;

ll qpow(ll a,ll b){
	ll ans=1,base=a;
	while(b){
		if(b&1){
			ans=ans*base%mod;
		}
		base=base*base%mod;
		b/=2;
	} 
	return ans;
}

inline ll C(ll a,ll b){
	if(b>a)return 0;
	return fac[a]*inv[b]%mod*inv[a-b]%mod;
}


int tmp[100];
int Ans=0;
struct nd{
	ll t;
	int x,p;
};
nd ttt[100];
ll F[100][100];

bool cmp(nd t1,nd t2){
	if(t1.t==t2.t){
		return t1.x>t2.x;
	}
	return t1.t>t2.t;
}

void dfs(int x){
	if(x>n){
		int nw=m;
		for(int i=n;i>=1;i--){
			ttt[i].t=a[i]*(tmp[i]==1?2:1);
			ttt[i].x=a[i];ttt[i].p=tmp[i];
		}
		sort(ttt+1,ttt+n+1,cmp);
		ll sum=0;
		for(int i=1;i<=n;i++){
			if(nw>=ttt[i].p){
				nw-=ttt[i].p;
				sum+=ttt[i].x;
			}
		}
		memset(F,0,sizeof(F));
		for(int i=1;i<=n;i++){
			for(int j=tmp[i];j<=m;j++){
				F[i][j]=max(F[i-1][j],F[i-1][j-tmp[i]]+a[i]);
			}
		}
		ll mx=0;
		for(int i=1;i<=m;i++){
			mx=max(mx,F[n][i]);
		}
		if(mx>sum){
			Ans++;
		}
		return;
	}
	tmp[x]=1;
	dfs(x+1);
	tmp[x]=2;
	dfs(x+1);
	return;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int c,T;scanf("%d%d",&c,&T);
	pw[0]=1;fac[0]=1;inv[0]=1;
	for(int i=1;i<=5000;i++){
		pw[i]=pw[i-1]*2%mod;
	}
	for(int i=1;i<=5000;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=qpow(fac[i],mod-2);
	}
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]); 
		}
		if(c==18){
			printf("%lld\n",pw[n]);
			continue;
		}
		sort(a+1,a+n+1);
		Ans=0;
		dfs(1);
		Ans=pw[n]-Ans;
		Ans=(Ans%mod+mod)%mod;
		printf("%lld\n",Ans);
	}
//	while(T--){
//		scanf("%d%d",&n,&m);
//		for(int i=1;i<=n;i++){
//			scanf("%lld",&a[i]); 
//		}
//		if(c==18){
//			printf("%lld\n",pw[n]);
//			continue;
//		}
//		sort(a+1,a+n+1);
//		ans=0;
//		for(int i=n;i>=2;i--){
//			int l=n+1,r=n;
//			for(int j=i-1;j>=1;j--){
//				while(r>=1&&a[r]>=2*a[i]){
//					r--;
//				}
//				while(l>=2&&(a[i]+a[j])<a[l-1]){
//					l--;
//				}
//				if(l>r)continue; 
//			//	cout<<a[i]+a[j]<<" "<<a[l-1]<<" "<<i<<" "<<j<<" "<<l<<" "<<r<<endl;
//				int L=n-r,R=2*L+(r-i)-1;
//				if(L<=m-2&&m-2<=R){
//					cout<<"aa\n";
//					cout<<C(n-l+1,R+1-m+2)<<" "<<C(n-r,R+1-m+2)<<endl;
//					ans+=1ll*pw[j-1]*(C(n-l+1,R+1-m+2)-C(n-r,R+1-m+2))%mod;ans%=mod;
//				}
//			}
//		}
//		for(int i=1;i<=n;i++){
//			int r=n;
//			for(int j=i+1;j<=n;j++){
//				if(a[j]>=2*a[i]){
//					r=j-1;
//					break;
//				}
//			}
//			int L=n-r,R=2*L+(r-i)-1;
//			if(L<=m-2&&m-2<=R){
//				ans+=1ll*(C(n-i,R+1-m+2)-C(n-r,R+1-m+2))%mod;
//				cout<<ans<<" "<<r<<" "<<C(n-r,R+1-m+2)<<endl;
//			}
//		}
//		ans=pw[n]-ans;
//		ans=(ans%mod+mod)%mod;
//		printf("%lld\n",ans);
//	}
	return 0; 
} 
/*
0 1
5 5
241951671 241951671 251607302 335678433 483903342
*/
/*
0 1
5 4
1627104 222404964 244638229 246265333 387883731  
*/
