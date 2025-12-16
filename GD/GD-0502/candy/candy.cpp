#include<bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;
ll n,m,k,g,ans,A,B,cnts,cnt1=1,cnt2=1,s[N<<2],sum[N<<2];
struct NN{ll x,y;}a[N];
bool cmp(NN x,NN y){return x.x+x.y!=y.x+y.y?x.x+x.y<y.x+y.y:x.x<y.x;}
bool cmq(NN x,NN y){return x.x!=y.x?x.x<y.x:x.y<y.y;}
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		a[i].x=read(),a[i].y=read();
	sort(a+1,a+n+1,cmp);
	A=a[1].x,B=a[1].y;
	sort(a+2,a+n+1,cmq);
	while(cnt1!=n&&cnt2!=n){
		if(cnt1>cnt2){
			if(a[cnt1+1].x<a[cnt2+1].y) s[++cnts]=a[++cnt1].x;
			else s[++cnts]=a[++cnt2].y;
		}
		else s[++cnts]=a[++cnt1].x;
	}
	for(int i=1;i<=cnts;i++) sum[i]=sum[i-1]+s[i];
	for(int i=0;i<=cnts;i++){
		ll M=m-sum[i],Ans=i;
		k=M/(A+B),Ans+=k*2,ans=max(ans,Ans);
	}
	printf("%lld",ans);
	return 0;
}
