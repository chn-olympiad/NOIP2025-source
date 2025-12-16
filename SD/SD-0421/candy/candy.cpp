#include<iostream>
#include<cstdio>
#include<queue>
#include<algorithm>
#define ll long long
using namespace std;
const int N=200005;
ll n,m,a[N][2],ans=0;
struct node{
	ll ft,sd;
	bool operator < (const node&other) const {
		if(sd!=other.sd)
			return sd>other.sd;
		return ft<other.ft;
	}
}tmp[N];
struct Pii{
	ll ft,sd;
	bool operator < (const Pii&other) const {
		if(ft!=other.ft)
			return ft<other.ft;
		return sd>other.sd;
	}
};
priority_queue<Pii> qe;
void solve_B(){
	sort(tmp+1,tmp+2*n+1);
	for(int i=1;i<=2*n;++i){
		ll cst=tmp[i].ft,op=tmp[i].sd;
		if(op==1){
			if(m>=cst)
				m-=cst,ans++;
		}
		else{
			ll now=m/cst;
			if(now*cst<=m)
				ans+=(now*2),m-=(now*cst);
		}
	}
	printf("%lld\n",ans);
}
ll calc(int x,int i){
	ll ret=(x/2)*(a[i][0]+a[i][1]);
	if(x&1)
		ret+=a[i][0];
	return ret;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	bool spe_A=1,spe_B=1;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i][0],&a[i][1]);
		if(a[i][0]!=a[i][1])
			spe_A=0;
		if(a[i][0]<a[i][1])
			spe_B=0;
		tmp[2*i-1]={a[i][0],1},tmp[2*i]={a[i][0]+a[i][1],2};
	}
	if(spe_A){
		ll mn=1e18;
		for(int i=1;i<=n;++i)
			mn=min(mn,min(a[i][0],a[i][1]));
		printf("%lld\n",m/mn);
		return 0;
	}
	if(spe_B){
		solve_B();
		return 0;
	}
	if(n==1){
		ans=(m/(a[1][0]+a[1][1]))*2,m%=(a[1][0]+a[1][1]);
		if(m>=a[1][0])
			ans++;
		printf("%lld\n",ans);
		return 0;
	}
	if(n==2&&m<=20){
		for(ll i=0;i<=m;++i){
			for(ll j=0;j<=m;++j){
				ll now=calc(i,1)+calc(j,2);
				if(now<=m)
					ans=max(ans,i+j);
			}
		}
		printf("%lld\n",ans);
		return 0;
	}
	sort(tmp+1,tmp+2*n+1);
	ll out=0;
	for(int i=1;i<=2*n;++i){
		ll cst=tmp[i].ft,op=tmp[i].sd;
		if(op==1){
			if(m>=cst)
				m-=cst,ans++,out=max(out,ans);
			else if(!qe.empty()&&(qe.top().ft/qe.top().sd)>cst){
				ll now=qe.top().ft/qe.top().sd;
				m+=now,ans-=2;
				ans++,m-=cst;
				out=max(out,ans);
				ll _=qe.top().ft,__=qe.top().sd;
//				qe.pop();
				if(__>1)
					qe.push({_-now,__-1});
			}
		}
		else{
			ll now=m/cst;
			if(now*cst<=m){
				ans+=(now*2),m-=(now*cst);
				out=max(out,ans);
				qe.push({now*cst,now});
			}
		}
	}
	printf("%lld\n",out);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
可以拆成购买0或1个x以及z个(x+y)
所以不需要y,而是需要x+y
把(x+y)和x存到pair里,另一个放属性
sort后一直加到加不了为止
但是显然有时x+y要比x优
如果把(x+y)放前面
****,向下取整写错了
现在对于一些样例,得到的数要小一点
可能到最后一个超级大的x+y时,购买反而没有去买x更优
把(x+y)放到堆里
然后在买x时,依次取出堆顶,若花费高于现在且数量不多时弹出堆顶
但是前面的是买了两颗,后面比较却是1颗
取出堆顶的一对(x+y)而换成一个x的条件是什么
瓶颈是如何在只购买x的时候把x+y的影响去掉
什么情况,我反悔贪心队列在非空时pop给我RE,我不pop还把大样例全过了
RP++
*/
