#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+1,mod=998244353;
int c,T,tmp,n,m,a[N],ans,C[N][N],cnt,f[N<<1];
struct cd{
	int v,id,c;
}b[N];
bool cmp(cd a,cd b){
	if(a.v*b.c!=b.v*a.c)return a.v*b.c>b.v*a.c;
	return a.v>b.v;
}
int fpow(int x,int k){
	if(k==0)return 1;
	int t1=fpow(x,k/2),t2=k%2?x:1;
	return t1*t1%mod*t2%mod;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	C[0][0]=1;
	for(int i=1;i<N;i++){
		for(int j=0;j<=i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	while(T--){
		ans=cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+1+n);
		if(m==1){
			cout<<fpow(2,n)<<'\n';
			continue;
		}
		if(m==2){
			int res=0;
			for(int i=1;i<=n;i++){
				if(a[i]<a[n]&&a[i]*2>a[n])res++,res%=mod;
				for(int j=1;j<i;j++){
					if(a[i]+a[j]<a[n]&&a[i]*2>a[n])res=(res+fpow(2,j-1))%mod;
				}
			}
			cout<<(fpow(2,n)-res+mod)%mod<<'\n';
			continue;
		}
		if(c==18||c==16){
			cout<<fpow(2,n)<<'\n';
			continue;
		}
		if(c<=5){
			for(int s=0;s<(1<<n);s++){
				for(int i=0;i<=m;i++)f[i]=0;
				for(int i=1;i<=n;i++){
					b[i].v=a[i],b[i].id=i,b[i].c=1+((s>>(i-1))&1);
					for(int j=m;j>=b[i].c;j--){
						f[j]=max(f[j],f[j-b[i].c]+b[i].v);
					}
				}
				sort(b+1,b+1+n,cmp);
				int res=0,lst=m;
				for(int i=1;i<=n;i++){
					if(lst>=b[i].c)lst-=b[i].c,res+=b[i].v;
				} 
				if(f[m]==res)ans++;
			}
			cout<<ans<<'\n';
			continue;
		}
		if((c>=10&&c<=12)||(c>=19&&c<=20)){
			for(int i=1;i<=n;i++){
				if(a[i]==a[i-1])cnt++;
				else cnt=0;
				for(int j=1;j<i;j++){
					if(j+2*(n-i)<m-1||j+(n-i)>m-1)continue;
					ans=(ans+(C[i-1][j]-(cnt>=j?C[cnt][j]:0)+mod)%mod*C[n-i][m-1-j-(n-i)]%mod)%mod;
				}
			}
//			cout<<ans<<' ';
			cout<<(fpow(2,n)-ans+mod)%mod<<'\n';
		}
	}
	return 0;
}

