#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
int c,T,n;
ll m,a[N],ans;
bool bz[N];
struct edge{
	ll ck,a,id,cst;
}b[N];
bool cmp(edge x,edge y){
	if(x.ck>y.ck) return 1;
	if(x.ck<y.ck) return 0;
	if(x.a>y.a) return 1;
	if(x.a<y.a) return 0;
	if(x.id<y.id) return 1;
	return 0;
}
namespace IO{
	int f=0,cnt=0;
	char ch,pt[55];
	bool Isdigit(char x){return ((x>='0'&&x<='9')?1:0);}
	template <typename T>
	void rd(T &x){
		x=0,f=0;
		ch=getchar();
		while(!isdigit(ch)) f^=(ch=='-'),ch=getchar();
		while(isdigit(ch)) x=x*10+ch-'0',ch=getchar();
		x=((f)?-x:x);
		return;
	}
	template <typename T>
	void wrt(T x){
		cnt=0;
		if(!x) putchar('0');
		if(x<0) putchar('-'),x=-x;
		while(x>0) pt[++cnt]=x%10+'0',x/=10;
		while(cnt>0) putchar(pt[cnt]),cnt--;
		return;
	}
}
using IO::rd;
using IO::wrt;

bool chck(){
	for(int i=1;i<=n;i++){
		b[i].ck=b[i].a=a[i],b[i].id=i,b[i].cst=2;
		if(bz[i]) b[i].ck*=2ll,b[i].cst=1;
	}
	sort(b+1,b+n+1,cmp);
	ll lst=0ll,nxt=0ll;
	int i=1;
	ll sum=m,Mx=0ll;
	for(;i<=n;i++){
		if(sum<b[i].cst) continue;
		sum-=b[i].cst;
		if(b[i].cst==1&&sum==1){
			lst=b[i].a;
			break;
		}
	}
	if(i==n) return 1;
	i++;
	while(i<=n&&b[i].cst==2) Mx=max(Mx,b[i].a),i++;
	if(i>n) return 1;
	nxt=b[i].a;
	if(lst+nxt<Mx) return 0;
	return 1;
}

void dfs(int x){
	if(x>n){
		if(chck()) ans++;
		return;
	}
	bz[x]=1,dfs(x+1);
	bz[x]=0,dfs(x+1);
	return;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	rd(c),rd(T);
	if(c<=5){
		while(T--){
			rd(n);
			for(int i=1;i<=n;i++) rd(a[i]);
			dfs(1);
			wrt(ans);
			puts("");
		}
		return 0;
	}
	while(T--){
		rd(n);
		for(int i=1;i<=n;i++) rd(a[i]);
		dfs(1);
		wrt(ans);
		puts("");
	}
	return 0;
}
