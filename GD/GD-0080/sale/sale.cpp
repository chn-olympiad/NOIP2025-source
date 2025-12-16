#include<bits/stdc++.h>
using namespace std;
int rd(){
	int res=0;
	char c=getchar();
	while(c>'9'||c<'0')c=getchar();
	while(c<='9'&&c>='0')res=(res<<1)+(res<<3)+c-'0',c=getchar();
	return res; 
}
void wt(long long x){
	if(x>9)wt(x/10);
	putchar(x%10+'0');
}
const int M=5e3+5;
const long long mod=998244353;
int testid,t,n,m,a[M];
long long c[M][M],pw[M],ans;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	c[0][0]=1;
	for(int i=1;i<M;++i){
		pw[i]=pw[i-1]*2;c[i][i]=1;
		if(pw[i]>=mod)pw[i]-=mod;
		for(int j=0;j<i;++j){
			c[i][j]=c[i-1][j]+c[i-1][j-1];
			c[i][j]=(c[i][j]>=mod)?(c[i][j]-mod):c[i][j];
		}
	}
	testid=rd(),t=rd();
	while(t--){
		ans=0;
		n=rd(),m=rd();
		for(int i=1;i<=n;++i)a[i]=rd();
		//枚举最大的没被选的2，然后枚举第二小的被选了的1
		sort(a+1,a+n+1);
		int nwr=n-1,nwl=0,nwrr=n;
		for(int i=n;i>=1;--i){
			if(a[i]*2>a[n])nwr=i;
		}
		for(int i=n;i>=1;--i){
			while(a[nwrr]==a[i]&&nwrr>0)nwrr--;
			if(nwrr==0)break;
			int nwm=m-(n-i)-2;
			if(nwm<0)break;
			while(nwr>1&&a[nwr-1]*2>a[i])nwr--;//nw 表示最小的性价比>i/2的位置 
//			if(a[nwr]==a[i])continue; 
			nwl=0;//nwl表示最大的能作为l的位置 
//			cout<<"NWi="<<i<<" nwm="<<nwm<<" nwr="<<nwr<<endl;
			//注意因为nwr性价比大于i所以nwl一定不会去到nwr;0-1 1-1 2-2 实际上就是pw[nwl]
			for(int j=nwrr,nj=n-j-1;j>=nwr;--j,++nj){
				if(a[j]==a[i])continue;
				while(a[nwl+1]+a[j]<a[i])nwl++;
				ans=(nj>=nwm)?((ans+pw[nwl]*c[nj][nwm])%mod):ans;
//				cout<<"j="<<j<<" nwl="<<nwl<<" nj="<<nj<<" ans="<<ans<<endl;
			}
		}
		wt((pw[n]-ans+mod)%mod);
		putchar('\n');
	}
	return 0;
}
/*
0 1
5 5
348937018 765410894 382705447 394760285 382705447
*/

