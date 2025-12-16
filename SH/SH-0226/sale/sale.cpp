#include <iostream>
#include <cmath>
#include <cstring>
#include <algorithm>
#define int long long
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;
const int mod=998244353;
int pow2[100600];
int a[100005];
int f[1000005];int n,m;
//int xi[105];
int dp[105];int correctans=0;
struct dian{
	int xjb,co,val;
};
dian xi[100005];
bool cmp(dian x,dian y){
	if(x.xjb==y.xjb){
//		if(x.co)
		return x.val>y.val;
	}
	return x.xjb>y.xjb;
} 
int checktan(){
	int ans=0;
	int maxid=0,maxn=0;
	int newm=m;
	for(int i=1;i<=n;i++){
		xi[i].xjb=a[i]/f[i];
		xi[i].co=f[i];
		xi[i].val=a[i];
	}
	sort(xi+1,xi+n+1,cmp);
//	cout << endl;
	for(int i=1;i<=n;i++){
//		cout << xi[i].xjb <<":" << xi[i].co << " " << xi[i].val <<endl ;
		if(newm>=xi[i].co){
			newm-=xi[i].co;
			ans+=xi[i].val;
		}
	}
//	cout << endl;
	return ans;
}
int checkcorrect(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=f[i];j--){
			dp[j]=max(dp[j],dp[j-f[i]]+a[i]);
//			cout << i << " " << j << ":" << dp[j] << endl;
		}
	}
	return dp[m];
}
void dfs(int step){
	if(step>n){
//		for(int i=1;i<=n;i++){
//			cout << a[i]<< " ";
//		}
//		cout << endl;
//		for(int i=1;i<=n;i++){
//			cout << f[i] << " " ;
//		}
		
		if(checkcorrect()==checktan()){
			correctans++;
//			cout << "shangmianbingo";
		}
//		else{
//			cout << "   :" << checktan() <<" " << dp[m];
//		}
//		cout << endl;
//		cout << endl;
//		cout << checkcorrect();cout << endl;
		return ;
	}
	f[step]=1;
	dfs(step+1);
	f[step]=2;
	dfs(step+1);
}
signed main(int argc, char** argv) {
//	cout << 349819260+357654786;	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	scanf("%lld %lld",&C,&T);
	pow2[0]=1;
	for(int i=1;i<=100000;i++){
		pow2[i]=pow2[i-1]*2%mod;
	}
//	cout << pow2[5];
	for(int tt=1;tt<=T;tt++){
		correctans=0;
		memset(a,0,sizeof(a));
		memset(f,0,sizeof(f));
		int flagA=1;
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(a[i]!=a[1])flagA=0;
			a[i]=2*a[i];
		}
		if(flagA==1 or m==2*n-1){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;
			}
			printf("%lld\n",(ans+mod)%mod);
		}
		else if(m<=20){
//			cout << "fda";
			dfs(1);
//			cout << correctans << endl;
			correctans=(correctans+mod)%mod;
			printf("%lld\n",correctans);
		}
		else if(m==2*n-2){
			correctans=pow2[n];
			for(int i=1;i<=n;i++){
				xi[i].xjb=a[i]/1;
				xi[i].co=1;
				xi[i].val=a[i];
			}
			for(int i=1;i<=n;i++){
				xi[i+n].xjb=a[i]/2;
				xi[i+n].co=2;
				xi[n+i].val=a[i];
			}
			sort(xi+1,xi+2*n+1,cmp);
			for(int i=1;i<=2*n;i++){
				for(int j=i;j<=n*2;j++){
					if(xi[i].co==1 and xi[j].co==2 and xi[i].val<xi[j].val){
						correctans--;correctans+=mod;correctans%=mod;
						break;
					}
				}
//				if(xi[i].co==1 and xi[i].)
			}
//			for(int i=1;i<=2*n;i++){
//				if(xi[i].xjb==0)cout << i << "\n\n\n\n\n\n";
//				cout << xi[i].xjb <<":" << xi[i].co << " " << xi[i].val <<endl ;
//			}
			printf("%lld\n",correctans);
		}
//		if(C==7 or C==8 or C==9 or C==14 or C==15){
//			int ans=pow2[n];
//			for(int i=1;i<=n;i++){
//				for(int j=1;j<i;j++){
//					for(int k=1;k<=n;k++){
//						if(bet2[i]>a[k] and bet2[i]+bet2[j]<a[k]*2){
//							ans-=2;
//						}
//					}
//				}
//			}
//			cout << ans << endl;
//		}
	}
	return 0;
}
/*

349819260
357654786
353737023
*/
/*
0 1
3 4
2 4 8
0 1
40 78
203267084 977604813 686322557 36121146 801992948 
23367923 252510224 623677825 373670465 337935856 
796308867 144128284 308102055 315475911 661411533
844254461 944885665 719313036 88349796 191175341
685318222 660714808 480798982 294981295 439547120
918173345 477786429 817665020 442114406 963545815
206666060 912522566 224040655 166201870 15388794 
772801940 577665210 769878773 730195211 11783086

5 2
349819260 357654786 353737023 707474046 384461657

6 2
1 3 5 3 2 3

0 1
3 2
1 3 5
*/
