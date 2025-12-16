#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstring>
#include<cstdio>
#include<map>
#include<vector>
#include<set>
#include<ctime>
#include<climits>
#include<random>
#include<queue>
#define ll long long
#define pb push_back
#define mk make_pair
#define file(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
using namespace std;
const int N=5e3+5;
const int M=2*N+5;
const ll mod=998244353;
ll read(){
	ll x=0,w=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-'){w=-1;}ch=getchar();}
	while(ch<='9'&&ch>='0'){x=x*10+(ch-'0');ch=getchar();}
	return x*w;
}
ll c,t,n,m;
struct node{
	ll a,w,id,x; 
}p[N],p2[N];
ll dp[M];
bool cmp(node f,node s){
	if(f.x==s.x&&f.a==s.a) return f.id<s.id;
	if(f.x==s.x) return f.a>s.a;
	else return f.x>s.x;
}
int main(){
	file("sale");
	c=read();t=read();
	while(t--){
		n=read();m=read();
		for (ll i=0;i<n;i++){
			p2[i].a=read();
			p2[i].id=i;
		}
		ll fin=0;
		for (ll i=0;i<(1<<n);i++){
//			cout<<i<<"\n";
			ll m2=m,m3=m;
			for (ll j=0;j<=m;j++) dp[j]=0;
			for (ll j=0;j<n;j++) p[j].w=0,p[j].id=p2[j].id,p[j].a=p2[j].a;
			for (ll j=0;j<n;j++){
				if((i&(1<<j))==0) p[j].w=1;
				else p[j].w=2;
				if(p[j].w==1) p[j].x=2*p[j].a;
				else p[j].x=p[j].a;
			} 
			sort(p,p+n,cmp);
//			for (ll j=0;j<n;j++){
//				cout<<p[j].a<<" "<<p[j].x<<" "<<p[j].w<<" "<<p[j].id<<"\n";
//			}
//			cout<<"over\n";
			ll ans=0;
			for (ll j=0;j<n;j++){
				if(p[j].w<=m2){
					ans+=p[j].a;
					m2-=p[j].w;
				}
			}
//			cout<<ans<<"\n";
			for (ll j=0;j<n;j++){
				for (ll k=m3;k>=p[j].w;k--){
					dp[k]=max(dp[k],dp[k-p[j].w]+p[j].a);
				}
			}
			if(dp[m3]<=ans) fin=(fin+1)%mod;
		}
		cout<<fin%mod<<"\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
