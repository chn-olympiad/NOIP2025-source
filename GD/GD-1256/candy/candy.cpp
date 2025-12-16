#include<bits/stdc++.h>
#define N 100005 
#define int long long
using namespace std;
struct Nd{int a,b;}e[N];
bool cmp(Nd a1,Nd a2){return a1.a<a2.a;}
int n,m,a[N],b[N],s[N],ans=0;
int ef(int x,int t){
	int l=2,r=n-1,res=0,an=0;
	int f=m/t;
	an=f*2+(m-f*t>=e[1].a);
	while(l<=r){
		int mid=l+r>>1;
		int p=mid+(mid>=x);
		if(e[p].a+e[(p==x+1)?p-2:p-1].a<t&&s[p]-e[x].a*(p>=x)<=m) l=mid+1,res=mid;
		else r=mid-1;
	}
	int rel=res+(res>=x);
	int cm=m-s[rel]+e[x].a*(rel>=x);
	int lam=cm-cm/t*t,la=0,v=lam;
	if(lam+e[rel].a>=t){
		int y=lam+e[rel].a-t,u=0;
		if(y>=min(e[x].a,e[rel].a)) u++,y-=min(e[x].a,e[rel].a);
		if(y>=max(e[x].a,e[rel].a)) u++;
		an=max(an,cm/t*2+res+u+1);
	}
	if(lam>=min(e[x].a,e[rel+1].a)) la++,lam-=min(e[x].a,e[rel+1].a);
	if(lam>=max(e[x].a,e[rel+1].a)) la++;
	//if(x<=40) cout<<x<<" "<<e[x].a<<" "<<e[x].b<<" "<<t<<" "<<la<<" "<<lam<<" "<<cm<<" "<<res<<" "<<max(an,max(0ll,cm/t*2+la)+res)<<"\n";
	return max({an,cm/t*2+la+res});
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>e[i].a>>e[i].b;
	e[n+1].a=1e18;
	if(n==1){
		int c=e[1].a+e[1].b,g=(m+c-1)/c,h=m-g*c;
		cout<<(h>=e[1].a)+g*2;
		return 0;
	}
	sort(e+1,e+n+1,cmp);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+e[i].a;
	for(int i=1;i<=n;i++){
		ans=max(ans,ef(i,e[i].a+e[i].b));
	}
	cout<<ans;
	return 0;
}
