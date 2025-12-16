//将性价比为 2 大小为 x 的物品视为两个 x/2 打包
//他的贪心策略相当于把物品不管打包不打包统统从大到小排序
//这会使得他在最终只剩 1 的容量的时候会选不了打包的
//他只会选一个次优解
//若他最后倒数第 2 个选的 1 和最后一个选的 1 加起来不够中间一对打包的，他就不优
//结论正确！！！
//发现最大的每一组是由最大的一些 1 和最大的一些 2 构成，于是直接判断即可
#include<bits/stdc++.h>
using namespace std;
const int N=5005,MO=998244353;
struct node{
	int x,id,ch;
	bool operator<(const node &o)const{
		if(x!=o.x) return x>o.x;
		else if(ch!=o.ch) return ch>o.ch;
		else return id<o.id;
	}
}b[N];
int c,T,n,m,ans,tmp[N],a[N],C[N][N];
void add(int &x,int y){
	x+=y;
	if(x>=MO) x-=MO;
}
void get(){
	C[0][0]=1;
	for(int i=1;i<N;i++){
		C[i][0]=1;
		for(int j=1;j<N;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%MO;
	}
}
void bf(){
	ans=0;
	for(int S=0;S<(1<<n);S++){
		for(int i=1;i<=n;i++){
			if((S>>(i-1))&1) b[i].x=a[i]*2,b[i].ch=1;
			else b[i].x=a[i],b[i].ch=2;
			b[i].id=i;
		}
		sort(b+1,b+n+1);
		bool f=true;
		int k=m,i,mx=0,lmx=0;
		for(i=1;i<=n;i++){
			if((S>>(b[i].id-1))&1) k--;
			else k-=2;
			if(k<2) break;
		}
		if(!k) ans++;
		else{
			int s1=-1,s2=0,s3=-1;
			for(int j=1;j<=i;j++){
				if((S>>(b[j].id-1))&1) s1=b[j].x>>1;//左 min 1
			}
			for(int j=i+1;j<=n;j++){//右 max 1
				if((S>>(b[j].id-1))&1){
					s2=b[j].x>>1;
					break;
				}
			}
			for(int j=i+1;j<=n;j++){
				if(!((S>>(b[j].id)-1)&1)){
					s3=b[j].x;
					break;
				}
			}
			if(s1==-1||s1+s2>=s3) ans++;
		}
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	sort(a+1,a+n+1);
//	if(n<=10) bf();
	/*else*/ if(m==2){
		tmp[0]=1;
		for(int i=1;i<=n;i++) tmp[i]=2LL*tmp[i-1]%MO;
		ans=tmp[n];
//		printf("***\n");
		for(int i=n-1;i>=1;i--){
			if(a[n]>=a[i]*2) continue;
			for(int j=1;j<i;j++){//>a_{j} 之间都 /2
				if(a[i]+a[j]<a[n]) add(ans,MO-tmp[j-1]);
			}
			add(ans,MO-1);
		}
	}else{
		ans=1;
		for(int i=1;i<=n;i++) ans=2LL*ans%MO;
	}
	printf("%d\n",ans);
}
int main(){
//	system("fc sale.out sale7.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}
