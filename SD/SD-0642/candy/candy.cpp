#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define pii pair<int,int>
#define fr first
#define sc second
#define gtc getchar
#define ptc putchar
#define pb push_back
ll read(){
	ll x=0,f=1; char ch=gtc();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=gtc();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0',ch=gtc();}
	return x*f;
}
void write(ll x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) write(x/10);
	ptc(x%10+'0');
}
inline void printsp(ll x){write(x),ptc(' ');}
inline void println(ll x){write(x),ptc('\n');}
const int maxn=1e5+5,inf=2e18;
int n,m,pre[maxn];
pii cnd[maxn];


signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) cnd[i].fr=read(),cnd[i].sc=read();
	sort(cnd+1,cnd+n+1);
	int mn=inf,mnid,ans=0;
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+cnd[i].fr;
		if(mn>cnd[i].fr+cnd[i].sc){
			mn=cnd[i].fr+cnd[i].sc;
			mnid=i;
		}
	}
	
	for(int i=0;i<=n;i++){
		if(pre[i]>m) break;
		int x=m,tot=0;
		x-=pre[i],tot+=i;
		tot+=(x/mn)*2;
		ans=max(ans,tot);
	}
	println(ans);
	return 0;
} 
/*
!noip@Nov29,2025:dream
*/
