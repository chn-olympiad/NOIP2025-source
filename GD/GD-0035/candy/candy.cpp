#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define mp make_pair
#define f first
#define s second
#define pint pair<int,int>
#define pb push_back
#define fin(x) (freopen(#x".in","r",stdin),0)
#define fout(x) (freopen(#x".out","w",stdout),0)
#define file(x) (fin(x),fout(x))
#define oF(l,r,i) for(int i=l;i<=r;i++)
#define of(l,r) for(int i=l;i<=r;i++)
#define tF(n,i) oF(1,n,i)
#define tf(n) oF(1,n,i)
#define nF(i) oF(1,n,i)
#define nf() oF(1,n,i)
ll read(){
	ll x=0;
	char c=getchar();
	while(c<48)c=getchar();
	while(c>47)x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x;
}
void write(ll x){
	if(x>9)write(x/10);
	putchar(x%10|48);
}
int xxx=file(candy);
int n=read(),m=read();
int x[200005],s[200005],mn=2111111111;
signed main(){
	int ans=0;
	nf(){
		x[i]=read();
		mn=min(mn,x[i]+read());
	}
	sort(x+1,x+n+1);
	nf()s[i]=x[i]+s[i-1];
	for(int i=0;i<=n;i++){
		if(m>=s[i]){
			ans=max(ans,i+(m-s[i])/mn*2);
		}
	}
	write(ans);
}
