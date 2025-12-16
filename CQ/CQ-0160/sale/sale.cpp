#include<cstdio>
#include<string>
#include<algorithm>
#include<cassert>
#include<string>
template<typename T>void read(T &x){
	x=0;bool f=0;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')f=1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<1)+(x<<3)+(ch^48);
	if(f)x=-x;
}
void write(char x){putchar(x);}
template<typename T>void write(T x){
	if(x<0)x=-x,putchar('-');
	char stk[24];int tot=0;
	do{stk[++tot]=x%10+48;x/=10;}while(x);
	for(;tot;)putchar(stk[tot--]);
}
template<typename T,typename ...Args>void read(T &x,Args &...args){read(x);read(args...);}
template<typename T,typename ...Args>void write(T x,Args ...args){write(x);write(args...);}
const int maxn=5004,mod=998244353;int c,T,n,m,a[maxn],w[maxn],id[maxn],cnt_1[maxn],pw[maxn];std::pair<int,int>b[maxn<<1];
std::basic_string<int>E,G;
void add(int &x,int y){x+=y;x>=mod&&(x-=mod);}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c,T);pw[0]=1;
	for(int i=1;i<=5000;++i)pw[i]=pw[i-1]*2ll%mod;
	for(;T--;){
		read(n,m);int ans=0;
		for(int i=1;i<=n;++i)read(a[i]);
		if(n<=10){
			for(int j=0;j<(1<<n);++j){
				for(int i=1;i<=n;++i)w[i]=((j>>(i-1))&1)+1,id[i]=i;
				std::sort(id+1,id+n+1,[](int x,int y){return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];});
				int x=0,y=0,z=0;int tmp=m;long long sum=0;
				for(int ii=1;ii<=n;++ii){
					int i=id[ii];
					if((!y)&&(tmp==1&&w[i]==2))y=i;
					if(tmp>=w[i]){
						if(tmp!=1&&w[i]==1)x=i;
						if(tmp==1&&w[i]==1)z=i;
						tmp-=w[i];sum+=a[i];
					}
				}
				if(x&&y){
					if(!z){
						if(a[x]>=a[y])ans++;
					}
					else{
						if(a[x]+a[z]>=a[y])ans++;
					}
				}
				else ans++;
			}
			write(ans,'\n');
		}
		else if(m==2){
			int tot=0;ans=0;
			for(int i=1;i<=n;++i)b[++tot]={a[i],i},b[++tot]={a[i]+a[i],i};
			std::sort(b+1,b+tot+1,[](auto x,auto y){return x.first==y.first?a[x.second]>a[y.second]:x.first>y.first;});
			E.clear();cnt_1[tot+1]=0;G.clear();G+=0;
			for(int i=tot;i>=1;--i){
				cnt_1[i]=cnt_1[i+1];
				if(b[i].first==a[b[i].second])E+=i;
				else cnt_1[i]++,G+=b[i].first/2;
			}
			for(int i=1;i<=tot;++i){
				if(b[i].first==a[b[i].second])break;
				if(i==1){
					int j=E[E.size()-2];
					int x=std::lower_bound(G.begin(),G.end(),b[j].first-a[b[i].second])-G.begin();
					if(x)add(ans,pw[x-1]);
				}
				else{
					int j=E[E.size()-1];
					int x=std::lower_bound(G.begin(),G.end(),b[j].first-a[b[i].second])-G.begin();
					if(x)add(ans,pw[x-1]);
				}
			}
			ans=mod-ans;add(ans,pw[n]);
			write(ans,'\n');
		}
	}
	return 0;
}
//g++ sale.cpp -o sale -std=c++14 -O2 -fsanitize=address,signed-integer-overflow -Wall -Wextra
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
3 2
1 3 5

T1写的贪心，我感觉很对。不管这么多，就当是过了，数据应该强不到多少。
你这道题，先思考什么时候它是最优的。
$n\le5000,N\le50000$
考虑部分分。首先暴力有20分。
你先思考最优的策略是什么，其实按照性价比去买没有什么问题，我觉得出问题就是，因为你买了一个性价比高的，所以你钱不够了，就买不了一些了。
因为原价只有1、2，你肯定不会反悔一个2元的，买另外一个两元的，也不会反悔一个1元的，买另外一个一元。
可以返回一个1元的去买一个两元的。会不会反悔一个两元的去买一个一元的呢，你感觉就不会。肯定不会。
所以不合法的方案就是存在返回一个1元的去买一个两元的这种。也就是存在 i<j<k 就设v表示性价比v[i]>v[j]>v[k]，且ik为一且买了，j没买，但买j更赚。
首先在j这肯定是1元，且这个一元给k了。
考虑怎么暴力（需要验证下对不对）。
你看还有m=2的部分分，我感觉这个特别对啊。
ok，样例是过了的，你考虑去计数。
实际上你就只关心最后一个买了的1，最后一个买了的1，没有买的2。
你考虑m=2，不合法的就只有第一个买1，第二个买2，后面若存在1，则要满足这两个总和小于第二个。若后面没有，那就满足2大于1。
这个的话，你把所有两个值算出来，从大到小便利。
若便利到1，这个肯定要买，那计数，若没有一个2在那前面就可以统计一种（要判断），若有2在后面，那
m=2的做出来了，想想m!=2
*/
