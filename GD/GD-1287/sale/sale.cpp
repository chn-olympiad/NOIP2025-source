#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100,mod=998244353;
int c[N],d[N],dp[N][N],pw[N];
struct node{
	double x;
	int yj,num;
}c1[N];
bool cmp(node h1,node h2){
	if(abs(h1.x)!=abs(h2.x)) return abs(h1.x)>abs(h2.x);
	else if(h1.yj!=h2.yj) return h1.yj>h2.yj;
	else return h1.num<h2.num;
}
int main(){
	freopen("sale2.in","r",stdin);
//	freopen("sale.out","w",stdout); 
	int type,T;
	scanf("%d%d",&type,&T);
	pw[0]=1;
	for(int i=1;i<=20;i++) pw[i]=pw[i-1]*2;
	for(int i=1;i<=50;i++) dp[0][i]=-1e9;	
	for(int it=1;it<=T;it++){
		int n,m,sum1=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&c[i]);
		for(int i=0;i<pw[n];i++){
			int id=i,s=0,ans=0,sum=0,cd=m;
			for(int j=1;j<=n;j++) 
				d[j]=0,c1[j].x=c[j],c1[j].yj=c[j],c1[j].num=j;
			while(id) d[++s]=id%2,id/=2;
			for(int j=1;j<=n;j++){
				c1[j].x/=(d[j]+1);
				if(d[j]) c1[j].x=-c1[j].x;
			}
			sort(c1+1,c1+n+1,cmp);
			for(int j=1;j<=n;j++){
				int w=d[j]+1;
				for(int z=0;z<=m;z++) dp[j][z]=0;
				for(int z=0;z<=m;z++) dp[j][z]=max(dp[j][z],dp[j-1][z]);
				for(int z=w;z<=m;z++) dp[j][z]=max(dp[j][z],dp[j-1][z-w]+c[j]);
			}
			for(int j=0;j<=m;j++) ans=max(ans,dp[n][j]);
			for(int j=1;j<=n;j++){
				if(c1[j].x>0&&m>0) m--,sum+=c1[j].yj;
				else if(m>1) m-=2,sum+=c1[j].yj;
			}
			if(ans==sum) sum1++;
			m=cd;
		}
		printf("%d\n",sum1);
	}
	return 0;
} 
