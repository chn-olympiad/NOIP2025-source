#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+5;
const int mod=998244353;
int c,n,m,t,i,ans,pan;
int a[N],jie[N],er[N];
int read(){
	int x=0,op=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar())if(ch=='-')op=-1;
	for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
	return x*op;
}
void out(int x){
	if(x<0){
		cout<<"-";
		x=-x;
	}
	if(x>=10)out(x/10);
	cout<<x%10;	
}
struct shu{
	int zhi,jia;
}kuan[N];
int cmp(shu x,shu y){
	return x.zhi<y.zhi;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	jie[0]=1;jie[1]=1;er[0]=1;er[1]=2;
	for(i=2;i<=N;i++)jie[i]=(jie[i-1]*i)%mod;
	for(i=1;i<=N;i++){
		er[i]=(2*er[i-1])%mod;
	}
	while(t--){
		n=read();m=read();ans=0;m*=2;pan=0;
		for(i=1;i<=n;i++)a[i]=read(),a[i]*=2;
		sort(a+1,a+n+1);
		if(m==4*n-2){
			pan=1;
			int shu=(er[n]%mod);
			out(shu);putchar('\n');
		}
		if(m==(4*n-4)){
			pan=1;
			if(a[1]==a[2]){
				int shu=(er[n]%mod);
				out(shu);putchar('\n');
			}
			else{
				int shu=(er[n]-1)%mod;
				out(shu);putchar('\n');
			}
		}
		if(a[1]==a[2]==a[3]&&!pan){
			pan=1;
				int shu=(er[n]%mod);
				out(shu);putchar('\n');
		}
		if(n<=20&&!pan){
			pan=1;
			int ans=0;
			for(i=0;i<er[n];i++){
				int me=m;
				for(int j=0;j<n;j++){
					int wei=(i>>j)%2+1;
					kuan[j+1].zhi=a[j+1]/wei;
					kuan[j+1].jia=wei;
				}
				sort(kuan+1,kuan+n+1,cmp);
				int ying=0,ering=0,yin=0;
				for(int j=1;j<=n;j++){
					if(kuan[j].jia==1)ying=j;
					if(me==2&&kuan[j].jia==1){
						ying=j;
					}
					if(ying&&kuan[j].jia==2){
						ering=j;
					}
					if(ering&&kuan[j].jia==1){
						if(kuan[j].zhi+kuan[ying].zhi<kuan[ering].zhi)
							ans++;
					}
					if(me>=kuan[j].jia*2)me-=(kuan[j].jia*2);
					if(me==0)break;
				}
			}
			int shu=(er[n]-ans)%mod;
			out(shu);
			putchar('\n');
		}
		if(m==4&&!pan){
			cout<<0;
			putchar('\n');
		}
	}
	return 0;
}
//!noip@Nov29,2025:dream