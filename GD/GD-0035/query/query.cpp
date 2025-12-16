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
#define mod 998244353
ll read(){
	ll x=0;
	short f=1;
	char c=getchar();
	while(c<48)f=c==45?-1:1,c=getchar(); 
	while(c>47)x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}
void write(unsigned ll x){
	if(x>9)write(x/10);
	putchar(x%10|48);
}
int xxx=file(query);
int n=read(),q;
int a[100005];
int s[100005],mx[3005][3005],Q[100005],l,r;
int val[100005];
signed main(){
	nf()a[i]=read(),s[i]=s[i-1]+a[i];
	q=read();
	if(n<=000){
		for(int len=1;len<=n;len++){
			l=1,r=0;
			for(int i=1;i<=n;i++){
				if(i+len-1<=n){
					while(l<=r&&s[Q[r]+len-1]-s[Q[r]-1]<s[i+len-1]-s[i-1])r--;
					Q[++r]=i;
				}
				if(i-len==Q[l])l++;
				mx[i][len]=s[Q[l]+len-1]-s[Q[l]-1];
			}
		}	
		while(q--){
			int l=read(),r=read();
			unsigned ll ans=0;
			nf(){
				int x=-1145141919810114;
				oF(l,r,j)x=max(x,mx[i][j]);
				ans^=i*x;
			}
			write(ans);putchar(10);
		}	
		return 0;
	}
	while(q--){
		int L=read(),R=read();
		nf()val[i]=-1e18;
		oF(L,R,len){
			l=1,r=0;
			for(int i=1;i<=n;i++){
				if(i+len-1<=n){
					while(l<=r&&s[Q[r]+len-1]-s[Q[r]-1]<s[i+len-1]-s[i-1])r--;
					Q[++r]=i;
				}
				if(i-len==Q[l])l++;
				val[i]=max(val[i],s[Q[l]+len-1]-s[Q[l]-1]);
//				cerr<<i<<"-"<<len<<":"<<val[i]<<'\n';
			}
		}
		unsigned ll ans=0;
		nf()ans^=i*val[i];
		write(ans);putchar(10);
	}
}
