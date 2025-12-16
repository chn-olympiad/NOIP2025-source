#include<bits/stdc++.h>
#define il inline
using namespace std;
const int mod=998244353;
il int add(int x,int y){
	return x+y<mod?x+y:x+y-mod;
}
il int sub(int x,int y){
	return x<y?x+mod-y:x-y;
}
il int mul(int x,int y){
	return 1ll*x*y%mod;
}
const int sz=5000;
int c,t,n,m,a[sz+5];
struct node{
	int v,w,id;
}nd[sz*2+5];
bool cmp(node x,node y){
	if(x.v*y.w==x.w*y.v) return x.w>y.w;
	return x.v*y.w>x.w*y.v;
}
#define ll long long
int b[sz+5];
ll dp[sz+5];
ll solve1(){
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=b[i];j--)
			dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
	return dp[m];
}
struct nodebf{
	int a,b;
}ndbf[sz+5];
bool cmpbf(nodebf x,nodebf y){
	if(x.a*y.b==x.b*y.a) return x.a>y.a;
	return x.a*y.b>x.b*y.a;
}
int now;
ll sum;
ll solve2(){
	for(int i=1;i<=n;i++) ndbf[i]=(nodebf){a[i],b[i]};
	sort(ndbf+1,ndbf+n+1,cmpbf);
	now=m,sum=0;
	for(int i=1;i<=n;i++) if(now>=ndbf[i].b) now-=ndbf[i].b,sum+=ndbf[i].a;
	return sum;
}
int ans;
void dfs(int x){
	if(x==n+1){
		if(solve1()==solve2()) ++ans;
//		else{
//			for(int i=1;i<=n;i++)
//				printf("%d ",b[i]);
//			putchar('\n');
//		}
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
int cnt,C[sz+5][sz+5],pw2[sz+5];
void init(){
	C[0][0]=1;
	for(int i=1;i<=sz;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++)
			C[i][j]=add(C[i-1][j-1],C[i-1][j]); 
	}
	pw2[0]=1;
	for(int i=1;i<=sz;i++) pw2[i]=add(pw2[i-1],pw2[i-1]);
}
il int comb(int x,int y){
	if(x<y) return 0;
	return C[x][y];
}
int lst,cnt1,cnt2;
int cnt3,cnt4,nowp;
int o1[sz+5],o2[sz+5];
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	if(n<=10){
		ans=0;dfs(1);
		printf("%d\n",ans);
		return;
	}
	cnt=0;
	sort(a+1,a+n+1,greater<int>());
	for(int i=1;i<=n;i++){
		++cnt,nd[cnt].v=a[i],nd[cnt].w=1,nd[cnt].id=i;
		++cnt,nd[cnt].v=a[i],nd[cnt].w=2,nd[cnt].id=i;
	}
	if(m==1){
		printf("%d\n",pw2[n]);
		return;
	}
	lst=0;
	for(int i=cnt;i;i--)
		if(nd[i].w==1){
			lst=i;break;
		}
	sort(nd+1,nd+cnt+1,cmp);
	for(int i=1;i<=cnt;i++){
		if(nd[i].w==1) o1[nd[i].id]=i;
		if(nd[i].w==2) o2[nd[i].id]=i;
	}
	cnt1=cnt2=ans=0;
	for(int i=1;i<=cnt;i++){
		if(nd[i].w==2) --cnt1,++cnt2;
		if(nd[i].w==1){
			cnt3=cnt1,cnt4=cnt2,nowp=nd[i].id;
			for(int j=i+1;j<=cnt;j++){
				if(nd[j].w==2){
					if(nd[j].v<=nd[i].v) break;
					while(nowp<=n&&nd[i].v+a[nowp]>=nd[j].v) ++nowp;
//					printf("! %d %d  %d %d\n",nd[i].v,nd[j].v,cnt1,cnt2);
					ans=add(ans,mul(comb(cnt1+cnt2,m-2-cnt2),pw2[n+1-nowp]));
//					printf("? %d\n",ans);
					--cnt1,++cnt2;
				}
			}
			cnt1=cnt3,cnt2=cnt4;
			++cnt1;
		}
	}
	printf("%d\n",sub(pw2[n],ans));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	scanf("%d%d",&c,&t);
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
/*
0 1
3 2
1 3 5 

0 1
5 5
20 12 11 10 10
*/ 
