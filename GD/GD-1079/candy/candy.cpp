#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define unsigned us
using namespace std;
const int BUF=1<<20;
char buf[BUF],*p1=buf,*p2=buf;
inline char gc(){
	if(p1==p2)p2=(p1=buf)+fread(buf,1,BUF,stdin);
	return p1==p2?EOF:*p1++;
}
template<class T=int>
T read(T&&x=0){
	x=0;int fg=1;
	char c=gc();
	while(!isdigit(c))fg-=(c=='-')<<1,c=gc();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=gc();
	return x*=fg;
}
const int N=1e5+5;
int x[N],y[N]; 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read();
	ll m=read(0ll);
	int mns=2e9;
	for(int i=1;i<=n;i++)
		mns=min(mns,read(x[i])+read(y[i]));
	sort(x+1,x+n+1);
	ll ans=0;
	for(int i=1;i<=n;i++){
		if(x[i+1]+x[i]>mns)ans+=m/mns*2,m=m-m/mns*mns;
		if(m<x[i])break;
		ans++,m-=x[i];
	}
	ans+=m/mns*2,m-=m/mns*ans;
	cout<<ans; 
} 
