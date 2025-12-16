#include<bits/stdc++.h>
#define file(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
using namespace std;
typedef long long ll;
namespace FastIO{
	template<typename T=int>T read(){
		T x=0;int f=1;char c=getchar();
		while(!isdigit(c)){if(c=='-') f=~f+1;c=getchar();}
		while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48),c=getchar();
		return x*f;
	}
	template<typename T>void write(T x){
		if(x<0) putchar('-'),x=~x+1;
		if(x>9) write(x/10);
		putchar(x%10+'0');
	}
	template<typename T>void Write(T x,char c='\n'){
		write(x),putchar(c);
	}
}
using namespace FastIO;
const int maxn=1e5+5;
struct Node{
	int x,y;
}a[maxn],b[maxn];
int rk[maxn];
ll S[maxn];
ll calc(int i,int del,ll m){
	if(!i) return 0;
	ll res=m;
	if(rk[del]<=i) res=res-S[i+1]+a[del].x;
	else res-=S[i];
	if(res<0) return -9e18;
	ll SS=(res/(a[del].x+a[del].y))*2;
	if(res%(a[del].x+a[del].y)>=a[del].x) SS++;
	return SS+i;
}
void Yorushika(){
	int n=read();ll m=read<ll>(),ans=0;
	for(int i=1;i<=n;i++) a[i].x=read(),a[i].y=read();
	for(int i=1;i<=n;i++) b[i].x=a[i].x,b[i].y=i;
	sort(b+1,b+n+1,[](Node A,Node B){return A.x<B.x;});
	for(int i=1;i<=n;i++) S[i]=S[i-1]+b[i].x,rk[b[i].y]=i;
	if(n<=1000){
		for(int i=1;i<=n;i++)
			for(int j=1;j<n;j++)
				ans=max(ans,calc(j,i,m));
		write(ans);
		return;
	}
	int ok=1;
	for(int i=1;i<=n;i++)
		if(a[i].x!=a[i].y) ok=0;
	if(ok){
		int Mn=2e9;
		for(int i=1;i<=n;i++) Mn=min(Mn,a[i].x);
		write(m/Mn);
		return;
	}
	int Mp=0;
	for(int i=1;i<=n;i++)
		if(Mp==0||(a[i].x+a[i].y<a[Mp].x+a[Mp].y)||(a[i].x+a[i].y==a[Mp].x+a[Mp].y&&a[i].x>a[Mp].x)) Mp=i;
	int i=Mp;
	for(int j=1;j<n;j++)
		ans=max(ans,calc(j,i,m));
	write(ans);
}
int main(){
	file("candy");
	int Tc=1;
	while(Tc--) Yorushika();
	return 0;
}
