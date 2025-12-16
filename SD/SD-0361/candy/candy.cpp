#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<map>
using namespace std;
//#define int long long 
typedef long long ll;
inline ll Read(){
	ll x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-48;c=getchar();}
	return x*f;
} 
inline void Write(ll x){
	if(x<0){x=-x;putchar('-');}
	if(x>9) Write(x/10);
	putchar(x%10+'0');
}
const int N=1e5+10;
int n;
ll m,ans;
ll dp[N];
ll f[1010][10010];
struct node{
	ll x,y;
	ll s;
	ll px;
}a[N];
bool cmps(node A,node B){
	return (A.s==B.s)?(A.x<B.x):(A.s<B.s);
}
bool cmpx(node A,node B){return A.x<B.x;}
bool cmp(node A,node B){
	return A.px<B.px;
}
bool tpA(){
	for(int i=1;i<=n;i++){
		if(a[i].x!=a[i].y) return 0;
	}
	if(m<=10000){
		for(int i=1;i<=n;i++){
			for(int j=a[i].x;j<=m;j++){
				dp[j]=max(dp[j],dp[j-a[i].x]+1);
			}
		}
		printf("%lld\n",dp[m]);		
	}
	else {
		sort(a+1,a+n+1,cmpx);
		for(int i=1;i<=n;i++){
			ll k=m/a[i].x;
			m-=a[i].x*k;
			ans+=k;
		}
		printf("%lld\n",ans);		
	}
	return 1;
}
bool tpB(){
	for(int i=1;i<=n;i++){
		if(a[i].x<a[i].y) return 0;
	}
	sort(a+1,a+n+1,cmps);
	for(int i=1;i<=n;i++){
		ll k=m/(a[i].s);
		m-=a[i].s*k;
		ans+=2*k;
	} 
	printf("%lld\n",ans);
	return 1;
}
bool pd(){
	if(n>1000||m>10000) return 0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			f[i][j]=max(f[i-1][j],f[i][j]);
			bool fl=1;
			for(int k=1;k<=m;k++){
				if(k%2==1){
					if(j>=(k/2+1)*a[i].x+(k/2)*a[i].y)
					f[i][j]=max(f[i][j],f[i-1][j-(k/2+1)*a[i].x-(k/2)*a[i].y]+k);
					else if(!fl) break;
					else fl=0;
				}
				else {
					if(j>=(k/2)*a[i].x+(k/2)*a[i].y)
					f[i][j]=max(f[i][j],f[i-1][j-(k/2)*a[i].x-(k/2)*a[i].y]+k);
					else if(!fl) break;
					else fl=0;
				}
			}
		}
//		cout<<i<<" : "<<f[i][m]<<endl;
//		for(int j=1;j<=m;j++){
//			if(!f[i][j]) break;
//			cout<<j<<" "<<f[i][j]<<endl;
//		}
	}
	printf("%lld\n",f[n][m]);
	return 1;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=Read();m=Read();
	for(int i=1;i<=n;i++){
		a[i].x=Read();a[i].y=Read();
		a[i].s=a[i].x+a[i].y;
		if(a[i].x<a[i].y) a[i].px=a[i].x+a[i].s;
//		else if(a[i].x==a[i].y) a[i].px=a[i].s;
		else a[i].px=a[i].s;
	}
	if(tpA()) return 0;
	if(tpB()) return 0;
	if(pd()) return 0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x>a[i].y){
			ll k=m/(a[i].s);
			m-=a[i].s*k;
			ans+=2*k;			
		}
		else if(a[i].x==a[i].y){
			ll k=m/a[i].x;
			m-=a[i].x*k;
			ans+=k;
		}
		else {
			if(m>=a[i].x){
				ll k=(m-a[i].x)/a[i].s;
				m-=k*a[i].s;
				m-=a[i].x;
				ans+=2*k+1;				
			}
		}
	}
	printf("%lld\n",ans);
	return 0; 
} 
