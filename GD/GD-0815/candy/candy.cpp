#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,M=1e8+10;
long long n,m,x[N],y[N];
int dp[M];


//-------分割线------- 

/*
1	4
2	8
3	33
4	16
5	40
6	83******注意检查******* 
7	1620
*/ 
bool A=true,B=true;
long long miA=0x3f3f3f3f;
struct BBB{
	long long int x,y,query;
}cdy[N];//用于排序 
bool cmp(BBB x1,BBB y1){
	return x1.query<y1.query;
}
//-------分割线------- 
bool flag[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		//--------以下为骗分部分 ---------
		if(x[i]!=y[i]) A=false;
		if(x[i]<y[i]) B=false;
		cdy[i]={x[i],y[i],x[i]+y[i]}; 
		miA=min(miA,x[i]);
		//--------以上为骗分部分 ---------
		//过程分拉满 
	}
	if(A){
		printf("%lld",m/miA);
		return 0;
	}//15分
	if(B){
		sort(cdy+1,cdy+n+1,cmp);
		int ans=0;
		ans=(m/cdy[1].query)*2;
		if(m%cdy[1].query>=cdy[1].x){
			ans++;
		}
		printf("%d",ans);
		return 0;
	}//25分
	//可能是正解
	int ans=0;
	sort(cdy+1,cdy+n+1,cmp);
	int chq=cdy[1].query;
	for(int i=2;i<=n&&m>=0;i++){
		if(cdy[i].query<=chq){
			ans+=2;
			m-=cdy[i].query;
		}
		if(2*cdy[i].x<=chq&&m-cdy[i].x>=0){
			ans++;
			m-=cdy[i].x;
			flag[i]=true;
		}
	}
	ans+=(int)(m/chq)*2;
	m=m%chq;
	int que[N],k=0;
	for(int i=1;i<=n&&m>=0;i++){
//		if(!flag[i]&&cdy[i].x<=m) cout<<cdy[i].x<<endl;
		if(flag[i]){
			if(m>=cdy[i].y){
				que[++k]=cdy[i].y;
			}
		}
		else{
			if(m>=cdy[i].x){
				que[++k]=cdy[i].x;
			}
		}
	}
	sort(que+1,que+k+1);
	for(int i=1;i<=k&&m>=0;i++){
		if(m-que[i]>=0){
			m=-que[i];
			ans++;
		}
	}
	
//	cout<<cdy[1].query<<' '<<cdy[2].query<<endl;
	printf("%d",ans);
	return 0;
}

//不要被误导了去用dp
//贪心才是正解 
//比s组T1简单 
