#include<bits/stdc++.h>
using namespace std;
#define N 100009
#define int long long 
inline int rd(){
	int d=getchar(),x=0;bool f=0;
	for(;!isdigit(d);d=getchar()) f=(d=='-');
	for(;isdigit(d);d=getchar()) x=x*10+d-'0';
	return (f ? -x : x);
}
struct pii{
	int fi,sc,th;
}a[N];
int n,m,mn=2e9,ans,fl,s[N],b,v[N];
bool cmp(pii a,pii b){
	return a.fi<b.fi;
}
int val(int x){
	int res=(x/2)*mn;
	if(x%2==1) res+=mn-b;
	return res;
}
int val2(int x){
	int res=(x/2)*mn;
	if(x%2==1) res+=b;
	return res; 
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd();
	m=rd();
	int ym=m;
	if(n==1){
		int x=rd(),y=rd();
		ans=m/(x+y);
		m-=ans*(x+y);
		ans*=2;
		if(m>x) ans++;
		printf("%lld",ans);
		return 0;
	}
	for(int i=1;i<=n;i++){
		int x=rd(),y=rd();
		if(x+y<mn){
			mn=x+y;
			fl=i;
			b=y;
		}
		a[i].fi=x;
		a[i].sc=y;
		a[i].th=i;
	}
	a[fl].fi=a[fl].sc=2e9;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i].fi;
		v[i]=val(i);
	}
	for(int i=0;i<=n && s[i]<=m;i++){
		int z=upper_bound(v+1,v+n+1,m-s[i])-v-1;
//		if(z==n) z=0;
//		while(v[z]>m-s[i]) z--;
		ans=max(ans,i+(z/2)*2);
	}
	printf("%lld",ans);
	return 0;
}
