#include<bits/stdc++.h>
#define X first
#define Y second
#define pii pair<int,int>
#define ll long long
using namespace std;
inline void dd(int &x){
	x=0;
	char ch=getchar();int ff=1;
	while(ch>'9'||ch<'0'){
		if(ch=='-') ff=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=ff;
}
inline void ddll(ll &x){
	x=0;
	char ch=getchar();ll ff=1;
	while(ch>'9'||ch<'0'){
		if(ch=='-') ff=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10ll+ch-'0',ch=getchar();
	x*=ff;
}
const int N=1e5+5;
pii a[N];
int n;
ll m,ans=0;
bool cmp1(pii aa,pii bb){
	return (aa.X+aa.Y)<(bb.X+bb.Y);
}
bool cmp2(pii aa,pii bb){
	return aa.X<bb.X;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	dd(n),ddll(m);
	for(int i=1;i<=n;++i) dd(a[i].X),dd(a[i].Y);
	sort(a+1,a+1+n,cmp1);
	ll yu=a[1].X+a[1].Y;
	ans=m/(a[1].X+a[1].Y);
	m%=(a[1].X+a[1].Y);
	ans*=2ll;
	int j=1;
	sort(a+1,a+1+n,cmp2);
	while(a[j].X<=m){
		++ans,m-=a[j].X;
		++j;
	}
	while(j+2<=n&&(ll)a[j].X+a[j+1].X+a[j+2].X<=m+yu){
		++ans;
		m=m+yu-a[j].X-a[j+1].X-a[j+2].X;
		j+=3;
	}
	printf("%lld\n",ans);
}
