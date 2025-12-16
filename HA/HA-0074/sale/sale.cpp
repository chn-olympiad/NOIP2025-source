#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
int c,t,n,m,L,R,summ;
ll ans;
ll a[5005];
ll f[5005][5005],suf[5005][5005],f2[5005];//f:最大1为i 最小2为j 满足条件的选取数量 suf:最远最大1为i 最小2为j 满足条件的选取数量 
ll pow2[5005],inv[5005],invst[5005],st[5005];
int pl[5005]; 
bool cmp(ll A,ll B){
	return A>B;
}
ll C(int n,int m){
	if(n==m||m==0) return 1;
	return (((st[n]*invst[m])%MOD)*invst[n-m])%MOD;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pow2[0]=1;
	for(int i=1;i<=5000;i++) pow2[i]=(pow2[i-1]*2)%MOD;
	st[0]=st[1]=invst[0]=invst[1]=inv[1]=1;
	for(int i=2;i<=5000;i++){
		st[i]=(st[i-1]*i)%MOD;
		inv[i]=(MOD-((MOD/i)*inv[MOD%i])%MOD)%MOD;
		invst[i]=(invst[i-1]*inv[i])%MOD;
	}
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(f,0,sizeof(f));
		memset(suf,0,sizeof(suf));
		memset(f2,0,sizeof(f2));
		memset(pl,0,sizeof(pl));
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			R=i;
			for(int j=1;j<=i-1;j++){
				while(a[R]+a[i]>a[j]&&R<=n) R++;
				if(R==i){
					f[i][j]=pow2[n-R];
				}else if(R==n+1){
					f[i][j]=0;
				}else{
					f[i][j]=pow2[n-R+1];
				}
			}
		}
		for(int i=n;i>=1;i--){
			for(int j=1;j<=i-1;j++){
				suf[i][j]=(suf[i+1][j]+f[i][j])%MOD;
			}
		}
		R=1;
		for(int i=1;i<=n;i++){
			while(a[R]*2>a[i]&&R<=n) R++;
			pl[i]=R;
		}
		//选择里没有2
		summ=min(n,m);
		//不选择2逃逸
		ans+=pow2[n-summ];
		ans++;
		//选择2逃逸
		//全部出去 
		for(int i=summ+1;i<=n;i++){//最终选择长度 	
			for(int j=1;j<=summ;j++){//最大2的位置 
				if(pl[j]-1>i){
					ans+=(C(i-j-1,i-summ-1)*pow2[n-i])%MOD;
				}
			}
		}
		//特殊：选择一个在中间
		for(int j=1;j<=summ;j++){//选择一个逃逸 
			if(pl[j]>summ){
				if(j==summ){
					for(int i=pl[j];i<=n;i++){
						if(a[i]+a[summ-1]>=a[j]){
							ans+=pow2[n-i];
							ans%=MOD;
						}
					}
				}else{
					for(int i=pl[j];i<=n;i++){
						if(a[i]+a[summ]>=a[j]){
							ans+=pow2[n-i];
							ans%=MOD;
						}
					}
				}
			}	
		}
		//选择里有2 
		for(int i=1;i<=min(n,m/2);i++){//选择几个是2 
			summ=min(n,i+m-i*2),L=summ+1;//summ选择的个数 L可以填写1的位置 
			for(int j=i;j<=summ;j++){//最小2满足题意的位置 
				L=max(L,pl[j]);
				ans+=C(j-1,i-1)*(suf[L][j]+1);
				ans%=MOD;
			}
		}
//		m--;
//		for(int i=1;i<=min(n,m/2);i++){//选择几个是2 
//			summ=min(n,i+m-i*2),L=summ+1;//summ选择的个数 L可以填写1的位置 
//			for(int j=i;j<=summ;j++){//最小2满足题意的位置 
//				L=max(L,pl[j]);
//				ans+=C(j-1,i-1)*(suf[L][j]+1-f[L][j]);
//			}
//		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
3 3
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302


*/
