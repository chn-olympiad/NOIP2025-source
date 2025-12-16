#include<bits/stdc++.h>
#define fst first
#define snd second
#define pii pair<int,int>
#define pll pair<ll,ll>
using namespace std;
typedef long long ll;
ll R(){
	ll w=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-f;c=getchar();}
	while(c>='0'&&c<='9'){w=w*10+(c-'0');c=getchar();}
	return w*f;
}
void W(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) W(x/10);
	putchar(x%10+'0');
}
int const N=5e5+10;
ll const INF=1e10;
ll a[N],b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=R();
	ll m=R(),suma=0,mn=INF;
	for(int i=1;i<=n;i++){
		a[i]=R(),b[i]=R()+a[i];
		suma+=a[i];
		mn=min(mn,b[i]);
	}
	sort(a+1,a+n+1);
	ll ans=(m/mn)*2,bse=0,cnt=0;
	int j=0;
	while(j<n&&a[j+1]<=m) bse+=a[++j],cnt++,m-=a[j];
	cnt+=(m/mn)*2,m-=(m/mn)*mn;
	// printf("mn=%lld cnt=%lld j=%d\n",mn,cnt,j);
	while(j){
		if(a[j]+m>=mn){
			m=m+a[j],cnt--,j--;
			cnt+=(m/mn)*2,m-=(m/mn)*mn;
		}
		else if(j>1&&a[j]+a[j-1]+m>=mn){
			m=m+a[j]+a[j-1],j-=2;
			cnt-=2;
			cnt+=(m/mn)*2,m-=(m/mn)*mn;
		}
		else{
			break;
		}
	}
	// printf("j=%d m=%lld\n",j,m);
	printf("%lld\n",cnt);
	return 0;
}
/*

*/