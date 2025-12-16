#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t;
int n,m;
long long a[5005],C[5005][5005],nmod[50005],J[5005],R[5005][5005];
inline long long pw(long long x,int y,long long mod){
	long long ans=1;
	while(y){
		(y&1)?(ans=ans*x%mod):0;
		x*=x;
		y>>=1;
		x%=mod;
	}
	return ans;
}
bool cmp(int x,int y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	memset(C,0x3f,sizeof(C));
	for(int i=0;i<=5000;i++)C[i][0]=1;
	for(int i=1;i<=5000;i++)nmod[i]=pw(i,mod-2,mod);
	for(int i=1;i<=5000;i++){
		for(int j=1;j<=i;j++){
			C[i][j]=(C[i][j-1]*(i-j+1)%mod*nmod[j])%mod;
			//cerr<<C[i][j]<<' ';
		}
		//cerr<<'\n';
	}
	//cerr<<1;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1,cmp);
		for(int j=1;j<=n;j++){
			J[j]=j;
			for(int nxt=j+1;nxt<=n&&(a[nxt]<<1)>a[j];nxt++){
				J[j]=nxt;
				
			}//cerr<<J[j]<<' ';
		}
		for(int j=1;j<=n;j++){
			for(int l=j+1;l<=J[j];l++){
				int ck=a[j]-a[l];
				int ll=l+1,r=n;
				while(ll<r){
					int mid=(ll+r)>>1;
					//(a[mid]<ck)?r=mid:ll=mid+1;
					if(a[mid]<ck){
						r=mid;
					}
					else ll=mid+1;
				}
				R[j][l]=pw(2,n-ll+1,mod);
				//cerr<<R[j][l]<<' ';
			}
			//cerr<<'\n';
		}
		long long ans=0;
		for(int i=0;m-(i<<1)-2>=0;i++){
			int k=m-(i<<1);
			for(int j=i+1;(k-j+i-1)>=0&&j<=n;j++){
				for(int l=k+i;l<=J[j];l++){
					if(l-1-j<k-j+i-1||a[l]==a[j])continue;
					//cerr<<k<<' '<<j<<' '<<i<<' '<<l<<':'<<k-j+i-1<<';';
					//cerr<<C[l-1-j][k-j+i-1]<<' ';
					//cerr<<i<<' '<<j<<' '<<k<<' '<<l<<' '<<((C[j-1][i]*C[l-1-j][k-j+i-1])%mod)*R[j][l]%mod<<'\n';
					ans+=((C[j-1][i]*C[l-1-j][k-j+i-1])%mod)*R[j][l]%mod;
					ans%=mod;
				}
				//cerr<<'\n';
			}
		}
		printf("%lld\n",(pw(2,n,mod)-ans+mod)%mod);
	}
	return 0;
} 
/*
0 1
5 5
8 6 5 4 4
*/
