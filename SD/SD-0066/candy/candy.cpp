#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 lll;
bool __(char ch){return ch>='0'&&ch<='9';}
template<typename T> inline void read(T &x){
	x=0;int sgn=0;char ch=getchar();
	while(!__(ch)&&ch!=EOF)sgn|=(ch=='-'),ch=getchar();
	while(__(ch))x=x*10+(ch^48),ch=getchar();
	if(sgn==1)x=-x;
}
ll n,m;
const int N=3e5+5;
struct node{
	ll x,y;
}c[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
int a[N];
//อ๊มห 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	ll ans=1e18,cnt=0;
	for(int i=1;i<=n;i++){
		read(c[i].x);read(c[i].y);
		ans=min(ans,c[i].x+c[i].y);
	}
	sort(c+1,c+n+1,cmp);
	int ck=n+1;
	for(int i=1;i<=n;i++){
		if(c[i].x+c[i+1].x>=ans){
			ck=i;
			break;
		}
		if(m>=c[i].x)m-=c[i].x;
		else{
			ck=-1;
			break;
		}
		cnt++;
	}
	if(ck==-1){
		for(int i=1;i<=n;i++){
			if(m<c[i].x)break;
			if(m>=c[i].y)cnt++,m-=c[i].y;
		}
		printf("%lld\n",cnt);
		return 0;
	}
	cnt+=(m/ans)*2;
	m-=(m/ans)*ans;
	int cnt1=0;
	for(int i=1;i<ck;i++){
		a[++cnt1]=c[i].y;
	}
	for(int i=ck;i<=n;i++){
		a[++cnt1]=c[i].x;
	}
	sort(a+1,a+cnt1+1);
	for(int i=1;i<=cnt1;i++){
		if(m>=a[i])m-=a[i],cnt++;
	}
	printf("%lld\n",cnt);
	return 0;
}
