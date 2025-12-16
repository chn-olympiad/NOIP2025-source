#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
typedef long long ll;
typedef pair<int,int> pii;
const int N=2e5+5;
const int inf=1e9+7;
const int mod=998244353;
int tid,n,m,a[N],fr[N],ifr[N],mi[N],ans;
inline int fp(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=(1ll*res*x)%mod;
		x=(1ll*x*x)%mod,y>>=1;
	}
	return res;
}
inline void add(int &x,int y){
	(x+=y)>=mod&&(x-=mod);
}
inline void del(int &x,int y){
	(x-=y)<0&&(x+=mod);
}
inline int C(int n,int m){
	if(n<0||m<0||m>n) return 0;
	return 1ll*fr[n]*ifr[m]%mod*ifr[n-m]%mod;
}
bool flag=0;
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	sort(a+1,a+n+1);
	mi[0]=fr[0]=ifr[0]=1;
	for(int i=1;i<=n;i++) mi[i]=mi[i-1],add(mi[i],mi[i-1]);
	for(int i=1;i<=n;i++) fr[i]=(1ll*fr[i-1]*i)%mod,ifr[i]=fp(fr[i],mod-2);
	//if(n==5&&m==2&&a[n]==a[n-1]&&a[n]==300660875) 
	//flag=1;
	//for(int i=1;i<=n;i++) printf("a:%d %d\n",i,a[i]);
	ans=0;
	for(int i=n;i;i--){
		int l=i-1,r=0;
		while(l&&a[l]*2>a[i]){
			while(a[n-r]>=a[l]*2) r++;
			if(a[l]<a[i]){
				int t=i-l-1;
				//if(flag) printf("i1:%d %d %d\n",i,l,r);
				int p=lower_bound(a+1,a+n+1,a[i]-a[l])-a-1;
				ans=(1ll*C(r+t,m-1-(n-i+1))*mi[p]+ans)%mod;
				for(int k=r+1;k<=n-i;k++){
					while(p&&a[p]*2>a[n-k+1]) p--;
					if(!p) break;
					ans=(1ll*C(t+k-1,m-2-(n-i+1))*p+ans)%mod;
				}
				//printf("ans:%d\n",ans);
			}
			l--;
		}
		int ll=i;
		while(a[ll-1]==a[i]) ll--;
		//printf("iiii:%d\n",i);
		l=i;
		for(int r=1;r<=n-i;r++){
			while(l>1&&a[n-r+1]<a[l-1]*2) l--;
			//if(flag) printf("i2:%d %d %d\n",i,l,r);
			for(int j=0;j<r;j++){
				int x=n-i+1+j;
				if(x+i-l<m-1) continue;
				if(m-1-x==0) break;
				int g=1ll*(C(i-l,m-1-x)-C(i-ll,m-1-x)+mod)*C(r-1,j)%mod;
				//if(flag) printf("g2:%d %d %d\n",j,x,g);
				add(ans,g);
			}
		}
	}
	int sum=mi[n];
	del(sum,ans);
	printf("%d\n",sum);
	flag=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T=1;
	scanf("%d%d",&tid,&T);
	while(T--) sol();
	return 0;
}