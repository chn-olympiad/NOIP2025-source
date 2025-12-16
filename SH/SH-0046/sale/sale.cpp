#include<bits/stdc++.h>
using namespace std;
const int N=5100,MOD=998244353;
int n,m,c,t,a[N],fact[N]={1},invfact[N]={1};
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(1ll*res*a)%MOD;
		a=(1ll*a*a)%MOD;
		b>>=1;
	}
	return res;
}
int C(int a,int b){
	return 1ll*fact[a]*invfact[b]%MOD*invfact[a-b]%MOD;
}
void file(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
void input(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
}
namespace subBf{
	long long f[35];
	pair<int,pair<int,int>>arr[15];
	int res=0;
	void func(){
		res=0;
		for(int i=0;i<(1<<n);i++){
			//printf("tkr orz:%d\n",i); 
			long long ans=0; 
			for(int j=0;j<=m;j++)f[j]=0;
			for(int j=0,cst;j<n;j++){
				if((i>>j)&1)cst=2;
				else cst=1;
				//printf("%d ",cst);
				arr[j]={a[j+1]*2/cst,{cst,-j-1}};
				for(int k=m;k>=cst;k--){
					f[k]=max(f[k-cst]+a[j+1],f[k]);
				}
			}
			sort(arr,arr+n);
			for(int j=n-1,cnt=0;j>=0;j--){
				if(cnt+arr[j].second.first<=m){
					cnt+=arr[j].second.first;
					ans+=a[-arr[j].second.second];
				}
			}
			if(ans==f[m])res++;//printf(":%d\n",ans);
			//else printf("\n");
		}
		printf("%d\n",res);
	}
}
namespace subA{
	void func(){
		printf("%d\n",ksm(2,n)); 
	} 
}
namespace subB{
	void func(){
		int ans=0;
		sort(a+1,a+n+1);
		for(int cnt1=0;cnt1<=n;cnt1++){
			if(m>=2*n-cnt1 or m<=cnt1 or cnt1%2==m%2)ans=(ans+C(n,cnt1))%MOD;
			else{
				int alreadyVis=(m-cnt1)/2+cnt1,left=n-alreadyVis,theMinIdx=lower_bound(a+1,a+n+1,a[left+1])-a,theMaxIdx=lower_bound(a+1,a+n+1,a[left+1]+1)-a-1;
				if(left==n){
					ans++;
					continue;
				}
				if(a[theMaxIdx]!=a[left+1]){
					printf("Error\n");
					return;
				}
				//printf("<%d %d>",left,theMinIdx);
				for(int i=0;i<=theMaxIdx-left;i++){
					ans=(ans+C(n-theMaxIdx,cnt1-i)*C(theMaxIdx-theMinIdx+1,i)%MOD)%MOD;
				}
			} 
		}
		printf("%d\n",ans);
	}
}
namespace subM2{
	void func(){
		int ans=ksm(2,n);
		sort(a+1,a+n+1);
		int r=1,l=n;
		while(a[r]*2<=a[n])r++;
		ans=(ans+MOD+r-n)%MOD;
		for(;r<n;r++){
			while(a[r]+a[l]>=a[n] and l>=1)l--;
			if(!l)break;
			ans=(ans+MOD-ksm(2,l)+1)%MOD;
		}
		printf("%d\n",ans);
	}
}
namespace sub17{
	void func(){
		sort(a+1,a+n+1);
		int ans=ksm(2,n);
		if(a[1]!=a[2] and a[1]*2>a[2])ans--;
		printf("%d\n",ans);
	}
}
int main(){
	file();
	scanf("%d%d",&c,&t);
	if(c>5){
		for(int i=1;i<=5000;i++)fact[i]=1ll*fact[i-1]*i%MOD,invfact[i]=ksm(fact[i],MOD-2);
	}
	while(t--){
		input();
		if(c<=5)subBf::func();
		if(c==16 or c==18)subA::func(); 
		if((10<=c and c<=12) or c==19 or c==20)subB::func();
		if(c==7 or c==8 or c==9 or c==14 or c==15)subM2::func(); 
		if(c==17)sub17::func();
	}
} 
