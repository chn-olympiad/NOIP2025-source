//为什么要攀登？因为山就在那里。
#include<bits/stdc++.h>
#define mrx 0x3f3f3f3f3f3f3f3f
#define int long long
using namespace std;
inline int read(){
	int num=0,flag=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') flag=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		num=(num<<3)+(num<<1)+(ch^48);
		ch=getchar();
	}
	return num*flag;
}
char wshthxdsdg[45];
inline void write(unsigned long long num){
	int flag=0;
	if(!num) return putchar('0'),void();
	if(num<0) putchar('-'),num=-num;
	while(num){
		wshthxdsdg[++flag]=(num%10)^48;
		num/=10;
	}
	for(int i=flag;i;i--) putchar(wshthxdsdg[i]);
}
inline void print(unsigned long long num){
	write(num);
	putchar('\n');
}
inline void out(unsigned long long num){
	write(num);
	putchar(' ');
}
inline int ksm(int a,int b,int mod){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res%mod;
}
int n;
int _;
int a[50010];
int sum[500010];
int dp[3010][3010];
struct line_tree{
	int maxn;
}tree[500010<<2];
void pushup(int id){tree[id].maxn=max(tree[id<<1].maxn,tree[id<<1|1].maxn);}
void make_tree(int L,int R,int id){
	if(L==R) return tree[id].maxn=sum[L],void();
	int mid=(L+R)>>1;
	make_tree(L,mid,id<<1);
	make_tree(mid+1,R,id<<1|1);
	pushup(id);
}
int query_max(int l,int r,int L,int R,int id){
	if(l<=L&&r>=R) return tree[id].maxn;
	int mid=(L+R)>>1,ans=-mrx;
	if(l<=mid) ans=max(ans,query_max(l,r,L,mid,id<<1));
	if(r>mid) ans=max(ans,query_max(l,r,mid+1,R,id<<1|1));
	return ans;
}
int sol(int id,int L,int R){
	int res=-mrx;
	for(int i=max(id-L+1,1ll);i<=id;i++){
		int l=min(n,max(id,i+L-1));
		int r=min(n,max(id,i+R-1));
		res=max(res,query_max(l,r,1,n,1)-sum[i-1]);
	}
	return res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	make_tree(1,n,1);
	_=read();
	for(int __=1;__<=_;__++){
		unsigned long long ans=0;
		int l=read(),r=read();
		if(n<=1000){
			for(int i=1;i<=n;i++){
				int num;
				num=(i*sol(i,l,r));
				ans^=num;
			}
		}else{
			for(int i=1;i<=n;i++){
				int num=a[i];
				ans^=num; 
			}
		}
		print(ans);
	}
	return 0;
}
/*
冷静
想想如何拿到更多分 
不打了
真的不会啊
感觉没有去年分多

亲爱的idle_onlooker(我的洛谷名)
很遗憾，您的OI生涯结束了。
结束原因：晋级链断裂
请迅速回到whk，备战高考。
祝您一路顺风 ——2025/11/29 OI 
*/
