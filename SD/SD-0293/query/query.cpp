/*
没想到这样遗憾地退役了

还有20分钟就结束了

失败的OI生涯

第一次J组因为发烧遗憾离场 

第一次S组人生巅峰

第一次NOIP被T1送走 

第二次S组被MLE抢走64分和七级

第二次NOIP发挥得更是不在状态

真的要离开了啊，一切的起点都看到了尽头，我终于要离开我所热爱的了啊！

R.I.P 一个OI生涯只有1年零3个月的菜鸡 
*/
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
ll read(){
	ll x=0,w=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-'){w=-1;}ch=getchar();}
	while(ch<='9'&&ch>='0'){x=x*10+(ch-'0');ch=getchar();}
	return x*w;
}
ll n,a[N],q,L,R;
ll sum[N];
struct node{
	ll l,r,val;
}x[N*N];
ll tot;
int main(){
	file("query");
	n=read();
	for (ll i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	for (ll i=1;i<=n;i++){
		for (ll j=i;j<=n;j++){
			x[++tot]=(node){i,j,sum[j]-sum[i-1]};
		}
	}
	for (ll i=1;i<=q;i++){
		L=read();R=read();
		ll ans=0;
		for (ll j=1;j<=n;j++){
			ll pp=-1e18;
			for (ll k=1;k<=tot;k++){
				if(x[k].r-x[k].l+1>=L&&x[k].r-x[k].l+1<=R&&j<=x[k].r&&j>=x[k].l){
					pp=max(pp,x[k].val);
				}
			}
			ans^=(j*pp);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
