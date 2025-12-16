#include <bits/stdc++.h>
using namespace std;
#define lowbit(x) (x&(-x))
inline void read(){}
template<typename T,typename... R>
inline void read(T& r,R&... oth){
	r=0;T f=1;char c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0' && c<='9') r=(r<<3)+(r<<1)+(c&15),c=getchar();
	r=r*f;
	read(oth...);
	return;
}
template<typename T>
T ksm(T a,T n,T p){//kasumi
	int res=1;
	while (n){
		if (n&1) res=(res*a)%p;
		a=(a*a)%p;
		n>>=1;
	}
	return res;
}
template<typename T>
T gcd(T a,T b){return b<=0?a:gcd(b,a%b);}//徐神会认为我这句写的很烂(
//const int inf=0x66ccff;
//我又来了哈哈
/*
我们发现不满足的情况是在后效性影响下的，是有定下的方式的，并且显然是少的
	所以我们考虑用总方案-不满足的方案 
我们把一个后效性子结构中被跳过的点记为b序列，没有被跳过的记为a序列，则一
	定满足b序列的w都为2，用反证法易证
如果a序列在b序列最左位置右侧的有两个或以上，这种情况不成立，因为会先买黑的
a序列和b序列的并一定是一个后缀，理由同上
a序列前面的元素一定都被选择，即a序列是b序列在原序列上的补集
因为我们只关注是否不可行，但不关注如何更优，所以我们从b序列中取第一个即可
问题转化为在a序列中取两个w为1的，使得a_i+a_j<b_1<2*(a_i+a_j)的方案数
那我们不妨枚举b_1，找到a_i和a_j的个数，并且要求ij的大小和b/2是连续的，即是前两个>b/2的
那么现在问题就来到了我们确定了这三个位置，那么其他位置的方案数怎么算
前面的方案数是使得和为m-1或m-2
比b要大的一定在它前面，因为不管是/2还是不/2都比它大，至于选1还是2我们需要进行组合计算
比b小的比b/2大的可以在它前面，也可以在它后面，这个是凑数的，在组合计算里按1来算，仅用于判断
	这个b是否满足条件 
11:12 这是简单的，复杂度O(n) 
11:39 放弃，准备写三个暴力 
12:28 md怎么T2暴力还是调不出来，完蛋了完蛋了 
*/
#define int long long
const int maxn=1e4+5;
const int mod=998244353;
int c,T;
int n,m;
int a[maxn];
//int frac[maxn];
//int C(int n,int m){
//	if (m>=n) return 1;
//	if (m<=0 || n<=0) return 1; 
//	return frac[n]*ksm((frac[n-m]*frac[m]),mod-2,mod)%mod;
//}
//int lsh[maxn];
//int sav1[maxn],sav2[maxn];
int f[maxn]; 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	read(c,T);
//	frac[0]=1;
//	for (int i=1;i<=5001;i++) frac[i]=(frac[i-1]*i)%mod;
	while (T--){
		read(n,m);
		for (int i=1;i<=n;i++)
			read(a[i]);//,sav1[i]=sav2[i]=0;
		if (c==18){
			printf("%lld\n",ksm(2ll,n,mod));
			continue;
		}
		if (m==2){
			int ans=0;
			sort(a+1,a+1+n);
			for (int i=1;i<=n;i++){
				for (int j=i+1;j<=n;j++){
					if (i==j) continue;
					if (i!=n && j!=n && a[i]+a[j]<a[n]) ans++,ans%=mod;
				}
			}
			printf("%lld\n",(ksm(2ll,n,mod)-ans+mod)%mod);
			continue;
		}
//		sort(a+1,a+1+n);
//		for (int i=1,ptr=1;i<=n;i++){
//			while (a[ptr]<=a[i]/2) ptr++;
//			lsh[i]=ptr-1;
//		}
//		int ans=0;
//		for (int i=n;i>=3;i--){
//			int ls=i-1-lsh[i];
//			for (int j=0;j<=min(m-1,ls);j++){
//				int k=min((m-1-j)/2,n-i);
//				if (j+k*2!=m-1 && j+k*2!=m-2) continue;
//				ans=(ans+C(j-1,k)+(1<<(i-1)))%mod;
//			} 
//		}
//		printf("%d\n",(1<<n)-ans);
		int ans=0; 
		for (int i=0;i<(1ll<<n);i++){
			int res=0,rm=m;
			vector<pair<int,int> > vec;
			for (int j=1;j<=n;j++){
				if (i&(1ll<<(j-1))) vec.push_back({2,a[j]});
				else vec.push_back({1,a[j]});
			}
			sort(vec.begin(),vec.end(),[](auto a,auto b){
				if (a.first==b.first && a.second==b.second) return a<b;
				if (b.first*a.second==a.first*b.second) return a.second>b.second;
				return b.first*a.second>a.first*b.second;
 			});
// 			for (auto i:vec)
// 				printf("%d_%d ",i.first,i.second);
			for (auto j:vec)
				if (j.first<=rm) res+=j.second,rm-=j.first;
			memset(f,0,sizeof f);
			int rf=0;
			for (int i=1;i<=n;i++){
				for (int j=m;j>=vec[i-1].first;j--){
					f[j]=max(f[j],f[j-vec[i-1].first]+vec[i-1].second);
					rf=max(rf,f[j]);
				}
			}
//			printf("--%d %d--\n",res,f[m]);
			if (rf==res) ans++,ans%=mod;
		}
		printf("%lld\n",ans%mod);
	}


	return 0;
}
/*
夏虫追逐着灼热光明
它的行囊厚如山，思绪却悠扬
歌声嘹亮
好朋友，好朋友，一起来上山岗
不做翅膀也做个肩膀
NOIP2026 省选2025 RP++！
祝我这次1= 
*/
/*
0 1
3 2 
1 3 5

1 1
5 7
271815280 396915912 213937903 125100632 352524027
*/






/*
你会发现这和传统意义上的麻将不一样
如果运气与结果强相关，那么输赢就不是良定义的
人生的方差是很大的，可能上一秒还风平浪静，下一秒就波涛汹涌
我们只能控制几个小小的变量
但是，这几个小小的变量也会对人生产生巨大的影响
所以，做好现在就好
				--改编自王怡均老师淄博集训day8随记，改编是因为记不清了
*/

