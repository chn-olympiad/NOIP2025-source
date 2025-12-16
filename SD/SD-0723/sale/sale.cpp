#include<bits/stdc++.h> 
using namespace std;
#define int long long
int n,m;
int mod=998244353;
int pw[5010];
int a[5010];
bool cmp(int a,int b){
	return a>b;
}
struct Zhuangya{
	int xjb,yj,w;
	bool operator<(const Zhuangya k)const{
		if(xjb==k.xjb){
			return yj>k.yj;
		}
		return xjb>k.xjb;
	}
}zy[114];
void solve_zy(){
	int x=1<<n;
	int res=x;
	for(int i=0;i<x;i++){
		int sum=m;
		int y=i;
		int cnt1=0,cnt2=0;
		for(int j=1;j<=n;j++){
			if(y&1){
				zy[j]={a[j],a[j],1};
				cnt1++;
			}
			else{
				zy[j]={a[j]/2,a[j],2};
				cnt2++;
			}
			y>>=1;
		}
		sort(zy+1,zy+1+n);
		int ct1=0,ct2=0;
		int Min1=0,Min2=0;
		int M=0;
		for(int j=1;j<=n;j++){
			if(sum>=zy[j].w){
				sum-=zy[j].w;
				if(zy[j].w==1){
					ct1++;
					Min2=Min1;
					Min1=zy[j].yj;
				}
				else ct2++;
			}
			else if(M==0&&zy[j].w==2){
				M=zy[j].yj;
			}
		}
//				printf("%d %d %d %d\n",i,Min1,Min2,M);
//				printf("%d %d\n",cnt1,cnt2);
//				printf("%d %d\n",ct1,ct2);
		if(sum==0&&ct1>1&&ct2<cnt2){
			//printf("YES\n");
			if(Min1+Min2<M){
				//printf("YYY\n");
				res--;
			}
		}
		else if(sum==1&&ct1>=1&&ct2<cnt2){
			//printf("YES\n");
			if(Min1<M){
				//printf("YYY\n");
				res--;
			}
		}
	}
	printf("%lld\n",res);
}
int f[1010][1010];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<=5001;i++){
		pw[i]=pw[i-1]*2%mod;
	}
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		int flgA=1;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			a[i]*=2;
			if(i-1&&a[i]!=a[i-1]) flgA=0;
		}
		sort(a+1,a+1+n,cmp);
		if(n<=10){
			solve_zy();
			continue;
		}
		if(flgA){
			printf("%lld\n",pw[n]);
			continue;
		}
		if(m==n*2-1){
			printf("%lld\n",pw[n]);
			continue;
		}
		//hahahahaha CCF I get another 8 pts
		if(m==n*2-2){
			if(a[n]*2<=a[n-1]){
				printf("%lld\n",pw[n]);
			}
			else{
				printf("%lld\n",pw[n]-1);
			}
			continue;
		}
		//another 4 hahahahaha
		if(m==2){
			int s=0;
			for(int i=1;i<=n;i++){
				if(a[i]>a[1]/2) s++;
			}
			int res=pw[n-s];
			for(int i=1;i<=min(s,n-1);i++){
				if(i==1){
					res=(res+pw[n-1])%mod;
				}
				else{
					for(int j=i+1;j<=n;j++){
						if(a[j]+a[i]<a[1]) break;
						res=(res+pw[n-j])%mod;
					}
				}
			}
			printf("%lld\n",res);
		}
		//hahahahahahahahaha pts+=20
		if((10<=c&&c<=12)||c==19||c==20){
			
		f[1][1]=1;
		f[1][0]=1;
		for(int i=2;i<=n;i++){
			for(int j=0;j<=n;j++){
				f[i][j]=f[i-1][j];
				if(j) f[i][j]+=f[i-1][j-1];
				f[i][j]%=mod;
			}
		}
			int res=0;
			for(int i=1;i<=min(n,m);i++){
				if((m-i)%2==0) continue;
				for(int j=i+1;j<=n;j++){
					res+=f[j-1][i-1]*(j-i);
					res%=mod;
				}
			}
			printf("%lld\n",res);
		}
	}
	return 0;
}
/*
114 1
10 2
572 3456 23 78 34 9 557  572 7887 9119
*/
