#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
#include<cstring>
using namespace std;
const long long q=998244353,N=5010;
struct node{
	double vv;
	long long p;
}v[N];
long long T,c,n,m,a[N],dp[N][N*2],zh[N][N],t[N],t2[N],ans,hl,w[N],f[N];
long long ksm(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1)res=res*a%q;
		a=a*a%q;
		b/=2; 
	}
	return res;
}
bool cmp(node ax,node bx){
	if(ax.vv>bx.vv || (ax.vv==bx.vv && ax.p>bx.p))return 1;
	return 0;
}
int main(){
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	t[0]=t2[0]=1;
//	if(c<=5)hl=0;
//	else if(c<=13)hl=300;
//	else hl=5000;
//	for(int i=1;i<=5--;i++)t[i]=t[i-1]*i%q,t2[i]=t2[i-1]*2%q;
//	for(int i=1;i<=hl;i++){
//		for(int j=1;j<=i;j++){
//			zh[i][j]=t[i]*ksm(t[j]*t[i-j]%q,q-2)%q;
//		}
//	}	
//	dp[0][0]=1;
//	for(int i=1;i<=hl;i++){
//		for(int j=i;j<=min(2ll*i,hl*2-1);j++){
//			if(j==1)dp[i][j]++;
//			else dp[i][j]=(dp[i][j]+dp[i-1][j-1]+dp[i-1][j-2])%q;
//		}
//	}	
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<=5){
			ans=0;
			for(int s=0;s<=pow(2,n)-1;s++){
				for(int i=0;i<=n;i++){
					if((s>>i)&1)w[i]=2;
					else w[i]=1;
					v[i].vv=a[i]*1.0/w[i];
					v[i].p=a[i];
				}
				for(int i=0;i<=m;i++)f[i]=0;
				long long qw=0,mon=m;
				sort(v+1,v+n+1,cmp);
				for(int i=1;i<=n;i++){
					if(mon>=v[i].p/v[i].vv){
						mon-=v[i].p/v[i].vv;
						qw+=v[i].p;
					}
				}
				for(int i=1;i<=n;i++){
					for(int j=m;j>=v[i].p/v[i].vv;j--){
						f[j]=max(f[j],f[(int)(j-v[i].p/v[i].vv)]+v[i].p);
					}
				}
				if(f[m]==qw)ans++;
			}
			cout<<ans<<'\n';
			continue;
		}	
		else{
			cout<<ksm(2,n)<<'\n';
		}	
//		ans=t2[n];
//		sort(a+1,a+n+1,greater<int>());			
//		for(int i=1;i<=n;i++){
//			long long g=0;
//			if((i-1)*2<m)continue;
//			int j;
//			for(j=i-1;j>=1;j--){
//				if(a[j]/2.0>=a[i])break;
//			}
//			j--;
//			for(int k=j;k<i;k++){
//				g=0;
//				for(int z=0;z<=i-k-1;z++){
//					if(z==0)g=(g+dp[j-1][m-2-z-(k-j)])%q;
//					else g=(g+dp[j-1][m-2-z-(k-j)]*zh[i-k-1][z]%q)%q;
//				}
//				int pos=lower_bound(a+1,a+n+1,a[k]-a[i])-a-1;
//				cout<<pos<<'\n';
//				if(pos>0 && pos>i && pos+1<=n)ans=(ans+q-g*t2[n-pos+1]%q)%q;
//				ans=a
//			}
//		}
//		cout<<ans<<'\n';
	}
	return 0;
}
