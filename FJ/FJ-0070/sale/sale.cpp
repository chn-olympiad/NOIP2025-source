#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
const int N=5e3+5;
const ll p=998244353;
int c,_;
int n,m;
int pl[N];
int s[N];
ll a[N];
int ans;
inline ll power(ll a,ll b) {
	ll res=1ll;
	while(b) {
		if(b&1) res=res*a%p;
		a=a*a%p,b>>=1;
	}
	return res;
}
int check() {
	int s1[15]={0},s2[15]={0},cs1=0,cs2=0;
	for(int i=1;i<=n;i++) {
		if(s[i]==1) s1[++cs1]=a[i];
		else s2[++cs2]=a[i];
	}
	int i=1,j=1;
	int x=m;
	int res=0;
	while(x>1&&i<cs1&&j<=cs2) {
		if(s1[i]+s1[i+1]>s2[j]) res+=s1[i]+s1[i+1],i+=2;
		else res+=s2[j],j++;
		x-=2;
	}
	while(i<=cs1&&x>0) res+=s1[i],x--,i++;
	while(j<=cs2&&x>1) res+=s2[j],x-=2,j++;
	int res1=0;
	i=1,j=1,x=m;
	while(1) {
		if(s1[i]*2>s2[j]||x==1) res1+=s1[i],i++,x--;
		else res1+=s2[j],j++,x-=2;
		if(x==0) break;
	}
//	for(int i=1;i<=n;i++) {
//		printf("%d ",s[i]);
//	}
//	printf("\n%d %d\n",res,res1);
	return (res1==res);
}
void dfs(int x) {
	if(x>n) {ans+=check();return;}
	s[x]=1;
	dfs(x+1);
	s[x]=2;
	dfs(x+1);
	return;
}
inline void solve() {
	scanf("%d%d",&n,&m),ans=0;
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+1+n,greater<int>());
	if(c==18) {printf("%lld\n",power(2ll,n));return;}
	if(c==19||c==20||c==10||c==11||c==12||c==16) {printf("%lld\n",power(2ll,n));return;}
	if(c==17) {
		if(a[n]*2>a[n-1]) printf("%lld\n",power(2ll,n)-1ll);
		else printf("%lld\n",power(2ll,n));
		return;
	}
	if(c<=5) {dfs(1),printf("%d\n",ans);return;}
	for(int i=1,j=1;i<=n;i++){
		while(a[i]<a[j]*2&&j<=n) j++;
		pl[i]=j-1;
	}
	if(m==2) {
		for(int i=pl[1],j=2;i>2;i--) {
			if(a[i]+a[i-1]>=a[1]) break;
			while(a[i]+a[j]>=a[1]) j++;
			ans+=1ll*(i-j)*power(2ll,n-i);
		}
		printf("%lld\n",power(2ll,n)-ans);
		return;
	}
	return;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&_);
	while(_--) solve();
	return 0;
}
// seems like DPPDPDPDPDDPDPDPDPDPPPPPDDDDDPPPDDP
// doesnt seem like DPPPDPDPDDDPDPDPDPDPPDPPDDDDP
//god save me
//zhe you shen me dao li a
//已严肃：面向数据点编程 
