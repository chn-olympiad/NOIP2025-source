#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int in() {
	static int a,f;
	static char c;
	c=getchar();
	a=0,f=1;
	for(; !isdigit(c); c=getchar())if(c=='-')f=-1;
	for(; isdigit(c); c=getchar())a=(a<<1)+(a<<3)+c-'0';
	return a*f;
}
const int N=1e5+7;
int n,m,lft;
int c1[N],c2[N],cst=0,ans=0;
int lsc2=3e9+123,tc1,tc2;
bool btc;
signed main() { //candy6,ed->10:02
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in(),m=in();
	for(int i=1; i<=n; i++) {
		c1[i]=in();
		c2[i]=in();
		if(lsc2>c2[i]+c1[i]||(lsc2==c2[i]+c1[i]&&c1[i]<tc1)) {
			lsc2=c2[i]+c1[i];
			tc2=c2[i];
			tc1=c1[i];
		}
	}
	sort(c1+1,c1+n+1);
	lft=m%lsc2;
	int i;
	for(i=1; i<=n; i++) {
		if(lft>=lsc2)lft%=lsc2;
		if(c1[i]<=lft) {
			ans+=1;
			lft-=c1[i];
			cst+=c1[i];
		}else if(i!=n&&c1[i]+c1[i+1]<lsc2) {
			ans+=2;
			cst+=c1[i]+c1[i+1];
			lft+=lsc2-(c1[i]+c1[i+1]);
			i++;
		}  else break;
	}
	if((i>n||c1[i]>=tc1)&&lft>=tc2) {
		ans+=1;
		cst+=tc2;
		lft-=tc2;
	}
	ans+=((m-cst)/lsc2)*2;
	printf("%lld",ans);
	return 0;
}
