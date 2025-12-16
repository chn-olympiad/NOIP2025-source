#include <bits/stdc++.h>
using namespace std;
//~ #define calc_tm

#ifdef calc_tm
bool SM;
#endif

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	#define add(a,b) (((a)+(b))%MOD)
	#define mul(a,b) (1ll*(a)*(b)%MOD)
	typedef long long ll;
	//~ #define int ll
	const int N=5010,MOD=998244353;
	int C[N][N],n,m,cnt,p2[N];
	ll a[N],ans;
	int x[N],id[N];
	void init_C(){
		rep(i,0,5005){
			C[i][0]=1;
			rep(j,1,i)C[i][j]=add(C[i-1][j-1],C[i-1][j]);
		}
		p2[0]=1;
		rep(i,1,5005)p2[i]=mul(p2[i-1],2);
	}
	ll S2(){
		ans=0;
		cin>>n>>m;
		rep(i,1,n)cin>>a[i];
		sort(a+1,a+n+1,greater<ll>());
		rep(i,2,n){
			if(a[i]<=a[1]/2)break;
			ans=add(ans,p2[n-i]);
		}
		ans=add(-ans,p2[n]);
		ans=add(ans,MOD);
		return ans;
	}
	bool cmp(int i,int j){
		if((a[i]>>x[i])!=(a[j]>>x[j]))return (a[i]>>x[i])>(a[j]>>x[j]);
		if(a[i]!=a[j])return a[i]>a[j];
		return i<j;
	}
	int check(){
		ll v=m,pre=0,nxt=0;
		rep(it,0,n-1){
			int i=id[it];
			if(v==0)return 1;
			if(x[i]==0)pre=a[i];
			if(v>=x[i]+1)v-=x[i]+1;
			else{
				assert(x[i]==1&&v==1);
				if(!pre)return 1;
				x[n]=0;
				rep(jt,it+1,n){
					int j=id[jt];
					if(!x[j]){nxt=a[j];break;}
				}
				if(pre+nxt>=a[i])return 1;
				else return 0;
			}
		}
		return 1;
	}
	ll run(){
		ans=0;
		cin>>n>>m;
		rep(i,0,n-1)cin>>a[i],a[i]<<=1;
		rep(s,0,(1<<n)-1){
			rep(i,0,n-1)x[i]=(s>>i)&1,id[i]=i;
			id[n]=n;
			sort(id,id+n,cmp);
			ans+=check();
		}
		return ans;
	}
	ll SA(){
		ans=0;
		cin>>n>>m;
		rep(i,1,n)cin>>a[i];
		return p2[n];
	}
	ll SB(){
		ans=0;
		cin>>n>>m;
		rep(i,1,n)cin>>a[i];
		if(m>n)return p2[n];
		ans=C[n][m-1]-1;
		return add(ans,MOD);
	}
	int main(){
		ios::sync_with_stdio(0);
		cin.tie(0); cout.tie(0);
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		init_C();
		int c,T;cin>>c>>T;
		if(c==18){
			while(T--)cout<<SA()<<'\n';
			return 0;
		}/*
		if((10<=c&&c<=12)||(19<=c&&c<=20)){
			while(T--)cout<<SB()<<'\n';
			return 0;
		}*/
		while(T--)cout<<run()<<'\n';
		return 0;
	}
}

#ifdef calc_tm
bool EM;
#endif

signed main(){
	
	#ifdef calc_tm
	auto ST=clock();
	#endif
	
	zyc::main();
	
	#ifdef calc_tm
	cerr<<'\n';
	cerr<<double(&EM-&SM)/1048576<<"MB\n";
	cerr<<double(clock()-ST)/CLOCKS_PER_SEC*1000<<"ms\n";
	#endif
	
	return 0;
}

//我们先把所有价格定为 1
//这样就是最大的 m 颗糖会被买
//分情况
//如果一开始是可以全部买下来的（m>=n）
//那么只要总价不超过 m 的定价方案都是可以的，随便排列组合下
//如果一开始只能买一部分
//那么我们后面买的还是这一部分（除了其中价格最高的，可能可以调换顺序）
//而且这一部分定价还是一定都是一元，否则数量凑不了
//那么就很简单
//对于其中价格最高的，统计其总数，然后其中最多有几个定价是 2 元，统计下
//然后小于这个值的只能定一元
//大于的随便定价，2^x
//做完了

//我去我读错题了
//题意什么东西，难道不是选出最大的吗
//不看样例解释的后果

//能够全买下来的话部分计算方式一样
//什么情况下会导致结果错误？
//他会跳过糖果当且仅当他还剩 1 元
//正常来说，不跳过糖果然后把钱用完是不会有问题的
//所以跳过糖果是必要条件
//同时，跳过糖果后购买的第一个糖果的性价比要严格小于跳过的第一个糖果的性价比
//这样还不充分
//需要满足：被跳过的糖果的前驱 1 元糖果和后继 1 元糖果的价格之和严格小于这个糖果
//同时我们发现一些糖果的性价比顺序是不会变的（两倍关系）

