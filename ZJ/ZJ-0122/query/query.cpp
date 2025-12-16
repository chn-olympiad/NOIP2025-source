#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=50005,INF=1e10;
int n,q,a[N],sum1[N],sum2[N],qk[N],st[N][20][3];
unsigned long long xx=1,ans,ans2;
int ask(int l,int r,int op){
	int lg=__lg(r-l+1);
	return max(st[l][lg][op],st[r-(1<<lg)+1][lg][op]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=63;i++) xx*=2;
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++){
		sum1[i]=sum1[i-1]+a[i];
		st[i][0][1]=sum1[i];
	}
	for(int i=n;i>=1;i--){
		sum2[i]=sum2[i+1]+a[i];
		st[i][0][2]=sum2[i];
	}
	for(int kkk=1;kkk<=2;kkk++)
		for(int j=1;j<=__lg(n);j++){
			for(int i=1;i+(1<<(j-1))<=n;i++){
				st[i][j][kkk]=max(st[i][j-1][kkk],st[i+(1<<(j-1))][j-1][kkk]);
			}
		}
	scanf("%lld",&q);
	while(q--){
		ans=0;
		int l,r; scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++){
			qk[i]=-INF;
			for(int le=0;le<min(r,i);le++){
				int rr=min(n,i+r-le-1),ll=min(n,max(i,i+l-le-1)),res;
				if(le==0) res=ask(ll,rr,1)-sum1[i];
				else res=ask(ll,rr,1)-sum1[i]+ask(i-le,i-1,2)-sum2[i];
				qk[i]=max(qk[i],res);
			}
			qk[i]+=a[i];
		}
		for(int i=1;i<=n;i++){
			int ret=i*qk[i],ans3=xx-1;
			if(ret<0){
				ans3=ans3+ret;
				ans2=xx+ans3+1;
			}
			else ans2=ret;
			ans=ans^ans2;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
灿烂的ＯＩ生涯结束了
感觉并没有发挥好　那就这样吧
再见了　机房以及机房的小伙伴
再见了　那个学习信奥的我
虽然心中仍有无限言语
但最后不过一声长叹 
*/
