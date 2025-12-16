//!noip@Nov29,2025:dream
#include <bits/stdc++.h>
#define int long long
const int MAXN=5005,MAXM=1e4+5;
const int P=998244353;
int T; 
int n,m;
int a[MAXN];
int fastmi(int n,int m,int p){
	if(m==0)return 0; 
	if(m==1)return n%p;
	if(m%2==0){
		int qwq=fastmi(n,m/2,p);
		return qwq*qwq%p;
	}
	if(m%2==1){
		int qwq=fastmi(n,m/2,p);
		return qwq*qwq%p*n%p;
	}
	return -1e18;
}
//int fac[MAXN],ifac[MAXN];
//void init(){
//	fac[0]=1;
//	for(int i=1;i<=5001;i++){
//		fac[i]=fac[i-1]*i%P;
//		ifac[i]=fastmi(fac[i],P-2,P);
//	}
//}
//int C(int n,int m){
//	if(n<0||m>n)return 0;
//	if(m==0||n==m)return 1;
//	return fac[n]*ifac[m]%P*ifac[n-m]%P;
//}
struct node{
	int oldd,xjb;
	int is2yuan;
	int id;
}b[MAXN];
int cmp(node n1,node n2){
	if(n1.xjb!=n2.xjb)return n1.xjb>n2.xjb;
	else if(n1.oldd!=n1.oldd)return n1.oldd>n2.oldd;
	else return n1.id<n2.id;
}
//int work(int p){
//	//钦定ai是套路点
//	int tot=0;
//	for(int i=1;i<=n;i++)b[i]={0,0,0,0};
//	//return 0;
//	b[0].oldd=b[0].xjb=1e18;
//	for(int i=1;i<=n;i++){
//		if(i==p){
//			b[i].oldd=a[i];
//			b[i].xjb=a[i]/2;
//			b[i].is2yuan=1;
//		}else{
//			b[i].oldd=a[i];
//			b[i].xjb=a[i];
//			b[i].is2yuan=0;
//		}b[i].id=i;
//	}
//	std::sort(b+1,b+n+1,cmp);
//	int pos_qinding=0;
//	for(int i=1;i<=n;i++){
//		if(b[i].is2yuan==1)pos_qinding=i;
//	}
//	if(pos_qinding==1)return 0;
//	int nowmoney=pos_qinding-1;
//	//return 0;
////	std::cout<<pos_qinding<<'\n';
////怎么数数
////首先 要求其前面的那个一定是1块 这样才能不重不漏
////考虑分类 一类是2块后比排在p点前面的那个1块还有性价比的 每一个这一类 都会给在i之前的价格加上1
////第二类 是1块在p点前面但是2块就要排到P点后面的 每一个这一类 都会给i之前的价格减去1 因为是放到了后面
////现在 我们希望i之前的价格是 m-1 
//
/*
0 1
3 2
1 3 5
//
//*/
//std::vector<int> v1,v2,v3;
//for(int i=1;i<pos_qinding;i++){
//	if(b[i].oldd/2>b[pos_qinding-1].xjb)v1.push_back(i);
//	else if(b[i].oldd/2<=b[pos_qinding].xjb)v2.push_back(i);
//	
//} 
//int money_need=m-1-(nowmoney);
////std::cout<<v1.size()<<' '<<v2.size()<<' '<<money_need<<'\n';
//if(money_need>=1){
////	std::cout<<v1.size()<<'\n';
//	if(v2.size()<money_need)return 0;
//}
//else if(money_need<=-1){
////	std::cout<<v2.size()<<'\n';
//	if(v2.size()<-money_need)return 0;
//}
//else{
//	if(b[pos_qinding-1].oldd+b[pos_qinding+1].oldd>=b[pos_qinding].oldd){
////		std::cout<<"No Need "<<p<<'\n';
//		return 0;
//	}//return 0;
//	else{
//		for(int i=0;i<=std::min(v1.size(),v2.size());i++){
//			tot+=C(v1.size(),i)*C(v2.size(),i)%P*fastmi(2,n-pos_qinding,P)%P;
//				//tot+=C(v1.size(),i)*C(v2.size(),i)%P;
//			//tot+=0;
//			//第一是从v1中选几个/2 第二是从v2中选几个/2 
//		}
//	}
//}
//	return tot;
//}
int pric[MAXN];
int check(){
	//先算一下小R的钱
	int TOTLittleR=0;
//	for(int i=1;i<=n;i++){
//		std::cout<<pric[i]<<' ';
//	}
//	std::cout<<'\n';
for(int i=1;i<=n;i++){
	b[i]={0,0,0,0};
}
	for(int i=1;i<=n;i++){
		b[i].id=i;
		b[i].oldd=a[i];
		if(pric[i]==2){
			b[i].is2yuan=1;
			b[i].xjb=a[i]/2;
		}else{
			b[i].is2yuan=0;
			b[i].xjb=a[i];
		}
	} 
	std::sort(b+1,b+n+1,cmp);
	int qwq=m;
	for(int i=1;i<=n;i++){
		//std::cout<<b[i].id<<' '; 
		int flg=0;
		if(qwq-pric[b[i].id]<0){
			flg=1;
		}
		//std::cout<<pric[i]<<' ';
		if(!flg)qwq-=pric[b[i].id];
//		std::cout<<qwq<<'\n';
		if(!flg)TOTLittleR+=b[i].oldd;
	}
//	std::cout<<TOTLittleR<<'\n';
	int TOTReal=0;
	for(int i=1;i<=100;i++){
		std::random_shuffle(b+1,b+n+1);
		int TOTThis=0;
		qwq=m;
	for(int i=1;i<=n;i++){
		int flg=0;
		if(qwq-pric[b[i].id]<0||(qwq==2&&pric[b[i].id]==1)){
			flg=1;
		}
		//std::cout<<pric[i]<<' ';
		if(!flg)qwq-=pric[b[i].id];
//		std::cout<<qwq<<'\n';
		if(!flg)TOTThis+=b[i].oldd;
	}
	TOTReal=std::max(TOTReal,TOTThis);
	}
	return TOTLittleR>=TOTReal;
} 
int ans=0;
void dfs(int now){
	if(now==n+1){
		ans+=check();
		return;
	}
	pric[now]=1;
	dfs(now+1);
	pric[now]=2;
	dfs(now+1);
	pric[now]=0;
}
void solve(){
	std::cin>>n>>m;
	for(int i=1;i<=n;i++){
		std::cin>>a[i];a[i]*=2;
	}
//	int ans=0;
//	for(int i=1;i<=n;i++){
//		//考虑是ai 套路了小R
//		 ans+=work(i); 
//		 ans%=P;
//	}
//	std::cout<<(fastmi(2,n,P)-ans+P)%P<<'\n';
ans=0;
dfs(1);
	 std::cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c;
//	init();
	std::cin>>c;
	std::cin>>T;
	while(T--)solve();
	return 0;
}
//where is my dream???
//检查 对拍 Wall Wextra 思路打开！
//注意读入量
//能否一雪前耻！！！
//T2
//神秘数数
//理解错题意了
//9:00
//考虑小R的贪心什么时候会成功
//是否可以枚举 小X定价中有 K 个是两块钱的 小R的成功次数
//不管这个了
//我们先考虑小R的正确性
//小R被套路当且仅当有个大的是2块的 导致其性价比在后面 但是小R买他的时候 钱不够了 然后他应该放弃两个1块的去买他
//这也太难统计了吧
//我们可以考虑求出所有小R被套路的情况 一减就行
//但是怎么求被套路的情况呢
//感觉很难搞
//首先 小R只会成功购买或被套路一次
//不妨枚举是被谁套路了 然后去计算一下
//被套路当且仅当其排名等于 第一个买不起的 而且还是剩了一块
 //我们看看怎么重述问题

 //钦定ai是被套路的那一个 
 //先考虑把ai砍个半 然后分分类
 //第一种是砍半比ai砍半大的 第二种是砍半比ai砍半小的 第三种是本身比ai砍半小的
 //可以得到 花的钱=目前没调整买到ai前面的花的钱+第一种砍半的数量-第二种砍半的数量=m-1
 //但是第二个条件就不好求了啊
 //要求 ai 前面的1块钱的原价+ai后面的1块钱的原价 < ai的原价 而且 ai是不是应该要让前面后面都是1RMB的
 //这样才能不重不漏
 //如果ai 前面的1RMB的原价+后面1RMB的原价>=ai的原价 break
 //否则就数数不影响的所有的即可
 //是不是很错啊
  
 //然后 上面我在说什么 孩子
 //保龄了
  //真好 一个过不了了！！！！ 
  //怎么不够6KiB 0分的！！！ 怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！怎么不够6KiB 0分的！！！
  //现在够了 
