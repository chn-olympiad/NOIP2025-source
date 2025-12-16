#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5,M=1e4+5,mod=998244353;
const double minn=1e-6;
int c,t,n,m,a[N],dp[M];
struct node{
	double num;int pl,ori,pri;
	bool operator<(const node &y)const{
		if(abs(num-y.num)>minn)return num>y.num;
		if(ori!=y.ori)return ori>y.ori;
		return pl<y.pl;
	}
}b[N];
inline void read(int &x){
	char ch=getchar();x=0;bool flag=0;
	while(ch<'0'||ch>'9'){if(ch=='-')flag=1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	if(flag)x=-x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);read(t);
	if(c<=6){
		while(t--){
			memset(a,0,sizeof(a));
			read(n);read(m);
			for(int i=1;i<=n;i++)read(a[i]);
			int ans1=0,ans2=0,tott=0;
			for(int i=0;i<=(1<<n)-1;i++){
				memset(b,0,sizeof(b));
				memset(dp,0,sizeof(dp));
				int x=i;ans1=0,ans2=0;
			//	puts("-----------");
				bool flag=0;
				for(int cnt=1;cnt<=n;cnt++){
					if(x&1)b[cnt].num=(double)a[cnt];
					else b[cnt].num=(double)a[cnt]/2;
					b[cnt].ori=a[cnt];
					b[cnt].pl=cnt;b[cnt].pri=(x&1?1:2);
					x>>=1;
				//	printf("%d %d %d\n",b[cnt].ori,b[cnt].pl,b[cnt].pri);
				}
				sort(b+1,b+1+n);int mm=m;
				for(int j=1;j<=n;j++){
					if(mm>b[j].pri){
						mm-=b[j].pri;
						ans1+=b[j].ori;
					}
				}
		//		printf("%d ",ans1);
				for(int j=1;j<=n;j++){
					int xx=(i&(1<<j-1))?1:2;
					for(int k=m;k>=xx;k--){
						dp[k]=max(dp[k],dp[k-xx]+a[j]);
					}
			//		printf("%d",m);
			//		for(int k=1;i<=m;k++)printf("%d ",dp[k]);
			//		puts("");
				}
			//	printf("%d\n",dp[m]);
				if(ans1==dp[m])tott++;
			}
			printf("%d",tott);
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
