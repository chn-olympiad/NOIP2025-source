#include <bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int C[5010][5010];
int a[5010];
bool cmp(int x,int y){
	return x>y;
}
int mypow(int x,int y){
	if(y==0)return 1;
	if(y==1)return x;
	int kkk=mypow(x,y/2);
	if(y%2==0)return 1ll*kkk*kkk%MOD;
	else return 1ll*kkk*kkk%MOD*x%MOD;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C[0][0]=1;
	for(int i=1;i<=5005;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%MOD;
//			if(i<=10)cout<<C[i][j]<<" ";
		}
//		if(i<=10)cout<<endl;
	}
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		sort(a+1,a+n+1,cmp);
		int ans=0;
		for(int i=1;i<=n;i++){
			int nps=0;
			for(int j=1;j<=n;j++){
				if(a[j]*2>a[i]){
					nps=i;
				}
			}
			int pty=1+nps,ptx=1;
			if(pty==i)pty++;
			int ani=0;
//			cout<<"i="<<i<<"------\n";
			for(;pty<=n;pty++){
				while(ptx<=i&&a[ptx]+a[pty]>a[i])ptx++;
//				cout<<ptx<<" "<<pty<<endl;
				int ad=m-1-ptx;
				int aft=max(ptx-i-1,0);
				int bef=min(i-1,ptx-2);
				int nw=0;
				for(int b=0;b<=aft;b++){
					nw=(nw+1ll*C[aft][b]*C[bef][ad+b])%MOD;
				}
				int pr=(mypow(2ll,n-pty+1)-1+MOD)%MOD;
				ani+=1ll*nw*pr%MOD;ani%=MOD;
			}
			ans=(ans+ani)%MOD;
		}
		ans=(mypow(2,n)-ans+MOD)%MOD;
		printf("%d\n",ans);
	}
	return 0;
}
