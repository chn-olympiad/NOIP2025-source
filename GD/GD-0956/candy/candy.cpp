#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=f;
	return;
}
template<typename T>
inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
typedef long long ll;
const int N=1e5+5;
int n,m,x[N],y[N],p;
void solve(){
	read(n);read(m);
	for(int i=1;i<=n;i++) read(x[i]),read(y[i]);
	p=x[1]+y[1];
	for(int i=1;i<=n;i++) p=min(p,x[i]+y[i]);
	sort(x+1,x+n+1);
	ll sum=0,ans=0;
	for(int i=0;i<=n;i++){
		sum+=x[i];
		if(m<sum) break;
		ans=max(ans,(m-sum)/p*2+i);
	}
	write(ans);
	putchar('\n');
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int c=1,T=1;
	while(T--) solve();
	return 0;
} 
