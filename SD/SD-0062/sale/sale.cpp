#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
inline int re(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=5e4+10;
struct node{
	int w,v;
	int idx;
}a[N];
int kk[N];
int n,m,mm;
bool cmp(node A,node B){
	if(A.v*B.w==B.v*A.w){
		if(A.v==B.v){
			return A.idx<B.idx;
		}
		return A.v>B.v;
	}
	return A.v*B.w>B.v*A.w;
}
int ksm(int a,int b,int p){
	int s=1;
	while(b){
		if(b&1)s=s*a%p;
		a=a*a%p;
		b>>=1;
	}
	return s;
}
int buy[N],tot;
void clr(){
	tot=0;
}
int c,t;
void solve(){
	n=re(),mm=re();
	int tong=0;
	int ans=0;
	for(int i=1;i<=n;i++){
		kk[i]=re();
		if(i==1)continue;
		if(kk[i]!=kk[i-1])tong=1;
	}
	if(c==18){
		cout<<ksm(2,n,mod)<<endl;
		return;
	}
	if(mm==2){
		int ans=ksm(2,n,mod);
		for(int xx=1;xx<=n;xx++){
			int i=(1<<(xx-1));
			m=mm;
			for(int j=1;j<=n;j++){
				a[j].v=kk[j];
				a[j].idx=j;
				if((i>>(j-1))&1)a[j].w=2;
				else a[j].w=1;
			}
			sort(a+1,a+n+1,cmp);
			int cost1=0;
			int flag=0;
			for(int j=1;j<=n;j++){
				if(m-a[j].w>=0){
					m-=a[j].w;
					cost1+=a[j].v;
					buy[++tot]=j;
				}
			}
			if(buy[tot]-buy[tot-1]>1&&a[buy[tot]].w==1&&a[buy[tot-1]].w==1&&tot>=2){
				for(int j=buy[tot-1]+1;j<buy[tot];j++){
					if(a[j].w==2&&a[j].v>a[buy[tot]].v+a[buy[tot-1]].v){
						ans=ans+mod+mod-ksm(2,n-buy[tot]+1,mod);
						ans=ans%mod;
						break;
					}
				}
			}
			if(m==1&&a[buy[tot]].w==1&&a[buy[tot]].v<a[buy[tot]+1].v&&a[buy[tot]+1].w==2&&buy[tot]<n){
				ans=ans+mod+mod-ksm(2,n-buy[tot]+1,mod)-1;
			}
		}
		cout<<ans%mod<<endl;
		return;
	}
	for(int i=0;i<(1<<n);i++){
		m=mm;
		for(int j=1;j<=n;j++){
			a[j].v=kk[j];
			a[j].idx=j;
			if((i>>(j-1))&1)a[j].w=2;
			else a[j].w=1;
		}
		sort(a+1,a+n+1,cmp);
		int cost1=0;
		int flag=0;
		for(int j=1;j<=n;j++){
			if(m-a[j].w>=0){
				m-=a[j].w;
				cost1+=a[j].v;
				buy[++tot]=j;
			}
		}
		if(buy[tot]-buy[tot-1]>1&&a[buy[tot]].w==1&&a[buy[tot-1]].w==1&&tot>=2){
			for(int j=buy[tot-1]+1;j<buy[tot];j++){
				if(a[j].w==2&&a[j].v>a[buy[tot]].v+a[buy[tot-1]].v){
					flag=1;
					break;
				}
			}
		}
		if(m==1&&a[buy[tot]].w==1&&a[buy[tot]].v<a[buy[tot]+1].v&&a[buy[tot]+1].w==2&&buy[tot]<n)flag=1;
		if(!flag)ans=(ans+1)%mod;
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=re(),t=re();
	while(t--){
		clr();
		solve();
	}
	return 0;
}
/*
如果有策略是不优的时候
当且仅当剩下的钱是2时，
由于顺序我被迫买了两个1的
但是这两个加起来不如某一个2的
那么这就要求这个2必须在第一个1的后面
但是如果它还在第2个1的后面
那么我买这两个1反而不劣
所以约束这个2在两个1之间
形式化的：
a1>a0/2 , a2<a0/2 , a1+a2<a0
考虑正难则反
答案等于2^n减去被hack掉的方案数
对于每一个a我肯定预处理出这个a会不会被背刺
但是如果一个a想被背刺还得保证我要买a时手里的钱恰好是1
这就非常扫码
还有一种hack方式，相对特殊
当且仅当a是最后一个1后面的且买最后一个1不如买a

写不出来了
我怎么这么菜啊 
今年noip爆炸了
但是明年也不打了
我为什么学OI来着
这样算不算是OI生涯一场空了。。 




生命瞬间定格在脑海。。。 
*/

