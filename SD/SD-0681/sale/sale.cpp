#include<bits/stdc++.h>//喵 
using namespace std;
//#define int long long
struct node{
	int w,a;
	double v;
}x[200010];
bool cmp(node x,node y){
	if(x.v!=y.v)return x.v>y.v;
	else return x.w>y.w;
}
int a[200010];
int sa[40];
int sb[40];
const int mod=998244353;
long long ksm(int x,int y){
	long long num=x,ans=1;
	while(y){
		if(y&1){
			ans*=num;
			ans%=mod;
		}
		num*=num;
		num%=mod;
		y>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int genshin;
	scanf("%d",&genshin);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
		int pd=0;
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				pd=1;
				break;
			}
		}
		if(pd==0){//A,所有的a都相同   4pts
			printf("%lld\n",ksm(2,n));
			continue;
		}
		if(m==2*n-1){
			printf("%lld\n",ksm(2,n));
			continue;
		}
		if(m==2){
			
		}
		if(n<=5){
			int anss=0;
			for(int T=0;T<=ksm(2,n)-1;T++){
				int ii=T,num=0;
				while(ii){
					sa[++num]=ii%2;
					ii/=2;
				}
				for(int i=1;i<=n;i++)
				sa[i]++;
//				printf("now:");
//				for(int i=1;i<=n;i++)
//				printf("%lld",sa[i]);
//				printf("   ");
				for(int i=1;i<=n;i++){
					x[i].w=sa[i];
					x[i].a=a[i];
					x[i].v=1.0*a[i]/sa[i];
				}
				sort(x+1,x+n+1,cmp);
				int noww=m;
				long long cnt=0;
				for(int i=1;i<=n;i++){
					if(noww>=x[i].w){
						noww-=x[i].w;
						cnt+=x[i].a;
					}
				}
//				printf("cnt=%lld   ",cnt);
				//cnt 是现在的得分
				long long maxn=0;
				for(int TT=0;TT<=ksm(2,n)-1;TT++){
					int iii=TT,nummm=0;
					while(iii){
						sb[++nummm]=iii%2;
						iii/=2;
					}
//					printf("(");
//					for(int i=1;i<=n;i++)
//					printf("%lld",sb[i]);
//					printf(")");
					long long sum=0,cntx=0;//sum是现在一共花费的钱数。chtx是现在一共的答案数 
					for(int i=1;i<=n;i++){
						if(sb[i]==1){
							sum+=x[i].w;
							cntx+=x[i].a;
						}
					}
					for(int i=1;i<=n;i++)
					sb[i]=0;
					if(sum<=m){
						maxn=max(maxn,cntx);
//						printf("cntx=%lld",cntx);
					}
					
				} 
//				printf("maxn=%lld\n",maxn);
				if(cnt==maxn){
					anss++;
				}
				for(int i=1;i<=n;i++)
				sa[i]=0;
			}
			printf("%d\n",anss);
			continue;
		}
	} 
	return 0;
}
/*
巴山楚水凄凉地
复活中控抽沙地
*/ 
