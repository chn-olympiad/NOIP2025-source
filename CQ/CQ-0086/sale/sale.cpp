//the code is from chenjh
#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr int mod=998244353,N=5000;
int id;
int n,m;
int a[N+5],p[N+5];
/*
int C[N][N],CS[N][N];
int cs(const int i,int l,int r){
	r=min(i,r),l=max(0,l);
	if(l>r) return 0;
	return l?(CS[i][r]-CS[i][l-1]+mod)%mod:CS[i][r];
}
*/
int fc[N+5],iv[N+5];
int C(const int n,const int m){return n<0||m<0||n<m?0:(LL)fc[n]*iv[m]%mod*iv[n-m]%mod;}
int w[15],b[15];
int da=0;
void dfs(const int p){
	if(p>n){
		int mm=m;
		iota(b+1,b+n+1,1);
		sort(b+1,b+n+1,[](const int x,const int y){return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];});
		long long s=0,mx=0;
		for(int i=1;i<=n;i++)if(mm>=w[b[i]]) mm-=w[b[i]],s+=a[b[i]];
		for(int S=0;S<(1<<n);S++){
			mm=m;
			long long now=0;
			for(int i=0;i<n;i++)if((S>>i)&1) mm-=w[i+1],now+=a[i+1];
			mm>=0&&(mx=max(mx,now));
		}
		if(mx>s){
			++da>=mod&&(da-=mod);
			/*
			for(int i=1;i<=n;i++) fprintf(stderr,"%d ",b[i]);
			fprintf(stderr,"\n");
			for(int i=1;i<=n;i++) fprintf(stderr,"%d ",w[i]);
			fprintf(stderr,"\n");
			fprintf(stderr,"%lld %lld\n",s,mx);
			*/
		}
		return;
	}
	w[p]=1,dfs(p+1);
	w[p]=2,dfs(p+1);
}
int f[N+5][N+5];
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	if(m==1){printf("%d\n",p[n]);return;}
	int ans=0;
	sort(a+1,a+n+1,greater<int>());
	for(int i=1,k=1;i<=n;i++){
		for(;k<=n&&a[k]*2>a[i];k++);
		f[i][k]=0;
		for(int j=k-1,l=k;j>i;--j){
			for(;a[l]>a[i]-a[j];l++);
			f[i][j]=(f[i][j+1]+p[n+1-l])%mod;
		}
	}
	for(int i=1,mj=1;i<=n;i++){
		for(;a[i]*2<=a[mj];++mj);
		for(int j=mj,k=i+1;j<i;++j){
			for(;k<=n&&a[k]>=a[j]-a[i];k++);
			ans=(ans+(LL)p[n+1-k]*C(j-1,m-j-1))%mod;
			m>2&&(ans=(ans+(LL)f[j][i+1]*C(j-2,m-j-1))%mod);//,fprintf(stderr,"%d %d %lld\n",i,j,(LL)f[j][i+1]*C(j-2,m-j-1)));
		}
		// fprintf(stderr,"%d %d %d\n",i,mj,ans);
	}
	if(m==2*n-1){printf("%d\n",p[n]-1);return;}
	if(m!=2&&n<=10){da=0,dfs(1),printf("%d\n",(p[n]+mod-da)%mod);return;}
	printf("%d\n",(p[n]+mod-ans)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	*fc=*p=*iv=iv[1]=1;
	for(int i=2;i<=N;i++) iv[i]=(LL)(mod-mod/i)*iv[mod%i]%mod;
	for(int i=1;i<=N;i++)
		p[i]=(p[i-1]<<1)%mod,fc[i]=(LL)fc[i-1]*i%mod,iv[i]=(LL)iv[i-1]*iv[i]%mod;
	/*
	for(int i=**C=**CS=1;i<=N;i++){
		for(int j=*C[i]=*CS[i]=1;j<=i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod,CS[i][j]=(CS[i][j-1]+C[i][j])%mod;
	}
	*/
	int T;scanf("%d%d",&id,&T);
	while(T--) solve();
	return 0;
}
/*


Change:



Idea:

注意 wi 只有 1 或 2，其中可能有特殊性质。

可以看作是买 m 颗，相当于对于 w=2 的情况就是总价 a 买两颗。

什么情况下从大到小的贪心是错的。

若存在两颗糖果的性价比相同，则小R会先考虑.原.价.较.高的糖果。

也就是说优先考虑买 2 颗的。

看是不合法好计数还是合法好计数。

什么情况下不合法？

最后只能买两单颗，且这两颗原价总和小于这俩性价比之间最大的原价。

性价比在这个之前的必须全选，且在当前位置刚好剩 2 个余额。

想要不合法，剩下的单颗必须是没选最大的单颗，两颗也是最大的两颗，前面的 w 总和也要刚好是 m-2。

可以枚举两颗有多少个，从而算出单颗有多少个。

选的两颗必须确保大于等于两倍，小于两倍不选单颗的也必须除以 2。

也就是说要在小于两倍的里面选哪些除以 2。

去掉这些数后再来看大于等于两倍的有多少个除以 2。

枚举除以 2 的最大值，就可以求出最大的单颗是多少。

这两部分好像是独立的。

如果没有小于这个值的元素或者全被砍半了是合法还是不合法呢？

没有小于这个值的元素必定是不合法的，全被砍半了。

全被砍半了同理。

这个情况解决完了回到前面的问题。

现在知道的是某些必选和一个必不选。

问题就变成了，一部分可选 1/2，一部分必选 1，一个必选 0 ，一部分可选 0/1，加起来是 m-2。

选了以后加和是 m-2。

我好像忽略了一个事情，c 也是要选的。

这是一个标准的范德蒙德卷积。

然后就做完了，时间复杂度 O(n^2)。

注意一下 m=1 的情况。

m=1 的情况不是任意定价都是最大？

m 是 2n 的量级，但是并不是很重要，组合数前缀和取一下最小值。。

还要考虑一些边界情况。

没有大于等于两倍的个数？没问题。

在两倍之间没有数？这个也不影响。剩下的一段无论如何合法。

是不是还有剩3个的情况。

好像还真是。

剩 3 个，即 m-3 时怎么做。

用 aj 去换最小的 ai。

换成功的条件是什么。

必须刚好在 i+1 之后，且周围这俩 1 加起来小于 aj。

Command:

g++ sale.cpp -o sale -O2 -std=c++14 -static -Wall -Wextra -Wshadow

g++ sale.cpp -o sale -O2 -std=c++14 -Wall -Wextra -Wshadow -fsanitize=address,undefined,signed-integer-overflow

cp ./data/sale/sale1.in sale.in
cp ./data/sale/sale1.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale2.in sale.in
cp ./data/sale/sale2.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale3.in sale.in
cp ./data/sale/sale3.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale4.in sale.in
cp ./data/sale/sale4.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale5.in sale.in
cp ./data/sale/sale5.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale6.in sale.in
cp ./data/sale/sale6.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale7.in sale.in
cp ./data/sale/sale7.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale8.in sale.in
cp ./data/sale/sale8.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale9.in sale.in
cp ./data/sale/sale9.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale10.in sale.in
cp ./data/sale/sale10.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ

cp ./data/sale/sale11.in sale.in
cp ./data/sale/sale11.ans sale.ans
time ./sale
diff sale.out sale.ans -BZ



*/