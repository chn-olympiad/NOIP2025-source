#include<bits/stdc++.h>//喵 
using namespace std;
#define int long long
const int N=1e5+10;
struct node{
	int val;//当前情况的花费 
	int cnt;//当前情况的价值 
	int num;//当前情况的性价比 (买两块糖需要的花费) 
}s[N*2];
node sa[N*2];
int numa=0;
node sb;
int cntt=0;
int x[N];
int y[N];
bool cmp(node x,node y){
	if(x.num!=y.num)return x.num<y.num;
	else{
		return x.val>y.val;//如果两种买法的性价比相同
		//那么应该先买2个的，再买1个的
		//如果个数相同就无所谓了 
	}
} 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	scanf("%lld%lld",&x[i],&y[i]);
	for(int i=1;i<=n;i++){
		//买第一块的 
		s[++cntt].val=x[i];
		s[cntt].cnt=1;
		s[cntt].num=x[i]*2;
		//卖两块的 
		s[++cntt].val=(x[i]+y[i]);
		s[cntt].cnt=2;
		s[cntt].num=(x[i]+y[i]);
	}
	sort(s+1,s+cntt+1,cmp);
	for(int i=1;i<=cntt;i++){//记录所有一个的情况 
		if(s[i].cnt==1){
			sa[++numa].cnt=s[i].cnt;
			sa[numa].num=s[i].num;
			sa[numa].val=s[i].val;
		}
	}
	for(int i=1;i<=cntt;i++){
		if(s[i].cnt==2){
			sb.cnt=s[i].cnt;
			sb.num=s[i].num;
			sb.val=s[i].val;
			break;
		}
	} 
	int ans=0;//答案 
	int sumv=0;//用一个的用到现在总花费 
	int sumc=0;//用一个的到现在的总糖数 
	for(int i=0;i<=numa;i++){//用到前几个一个的情况
		sumv+=sa[i].val;
		sumc+=sa[i].cnt;
		if(m<sumv)
		break;
		int now=sumc;
		now+=(m-sumv)/sb.val*2;
		ans=max(ans,now);
	}
	printf("%lld",ans);
	return 0;
}
//好像是悟了
//最多只会用到第一个两个的情况和所有它前面的一个的情况以及它后面的那个一个的情况
//而且如果要用一个的情况一定是按顺序用的。
//所以可以枚举用哪些一个的情况。
//然后再尽可能多的用那个两个的情况。 
//好可以启动了 
