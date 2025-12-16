#include<bits/stdc++.h>
using namespace std;
#define fio(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define tio(x) freopen(x"in.txt","r",stdin),freopen(x"out.txt","w",stdout)
#define cio() ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using ll=long long;
using ull=unsigned long long;
const int N=5e4+10;
const __int128 mod=(((__int128)1)<<64);
const ll inf=1e18;
void write(__int128 x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int n,m;
int a[N];
ll s[N];
struct mon_queue{
	int a[N];
	int hd=1,tl=0;
	void clear(){
		hd=1,tl=0;
	}
	int front(){return a[hd];}
	void pop(){++hd;}
	bool empty(){return tl<hd;}
	void push(int x){
		while(!empty()&&s[x]<=s[a[tl]])--tl;
		a[++tl]=x;
	}
}q;
namespace sol1to3{
	ll getans(int x,int l,int r){
		q.clear();
		ll res=-inf;
		for(int i=x,j=max(0,x-r);i<=min(n,x+r-1);++i){
			while(i-j>=l&&j<x)q.push(j),++j;
			while(!q.empty()&&i-q.front()>r)q.pop();
			int now=q.front();
			res=max(res,s[i]-s[now]);
		}
		return res;
	}
	void sol(){
		while(m--){
			int l,r;
			cin>>l>>r;
			__int128 ans=0;
			for(int i=1;i<=n;++i){
				__int128 tmp=getans(i,l,r);
				tmp=(tmp%mod+mod)%mod;
				ans^=tmp*i;
			}
			write(ans),putchar('\n');
		}
	}
}
int main(){
	fio("query");
//	tio("1");
	cio();
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>m;
	if(n<=3000&&m<=50){
		sol1to3::sol();
	}
	return 0;
}



