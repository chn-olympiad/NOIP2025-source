#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll x=0,t=0;
	char c=getchar();
	while(c<'0'||c>'9') t|=c=='-',c=getchar();
	while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
	return t?-x:x;
}
inline void putc(char c){ putchar(c); }
inline void write(ll x){
	if(x<0) putc('-'),x=-x;
	if(x>9) write(x/10);
	putc('0'+x%10);
}
#define pii pair<int,int>
#define mpr make_pair
#define fir first
#define sec second
const int N=1e5+10,INF=2e9+10;
int n,x[N];
ll m,ans,mn=INF;
int main(){
//	system("fc candy2.out candy2.ans /n");
//	system("fc candy3.out candy3.ans /n");
//	system("fc candy4.out candy4.ans /n");
//	system("fc candy5.out candy5.ans /n");
//	system("fc candy6.out candy6.ans /n");
//	system("fc candy7.out candy7.ans /n");
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		x[i]=read(),mn=min(mn,x[i]+read());
	sort(x+1,x+n+1);
	ll s=0;
	for(int i=0;i<=n&&s<=m;i++,s+=x[i])
		ans=max(ans,i+2*((m-s)/mn));
	write(ans);
}
