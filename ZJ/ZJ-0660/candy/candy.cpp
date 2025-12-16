#include<bits/stdc++.h>
#define int long long
#define gc getchar()
using namespace std;
constexpr int N=2e5+114;

int read(){
	int x=0,f=1;char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=gc;
	}while(isdigit(ch)){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=gc;
	}return x*f;
}
int n,m;
bool ptA;
struct candy{
	int x,y,tn;
	double pj;
}a[N];
bool cmp1(candy xx,candy yy){return xx.x<yy.x;}
bool cmp2(candy xx,candy yy){return xx.pj<yy.pj;}
void ptsA();
void ptsN1();
void ptsN();
int qwq(int);
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();ptA=1;
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		a[i].pj=(a[i].x+a[i].y)/2.0;
		a[i].tn=1;
		if(a[i].x != a[i].y) ptA=0;	
	}
	if(n==1) ptsN1();
	else if(ptA) ptsA();
	else ptsN();
	return 0;
}
int dp[N];
void ptsA(){
	sort(a+1,a+1+n,cmp1);
	int ansA=(m/a[1].x);
	cout<<ansA;
	exit(0);
}
void ptsN1(){
	int res=0;
	while(1){
		if((res%2==0 and m-a[1].x<0) or (res%2==1 and m-a[1].y<0))
			break;
		m=m-(res%2==0 ? a[1].x : a[1].y);
		res++;
	}
	cout<<res;
	exit(0);
}
void ptsN(){
	//memset(dp,0,sizeof(dp));
	sort(a+1,a+1+n,cmp2);
	/*for(int i=1;i<=n;i++){
		cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].pj<<endl;
	}*/
	double pp=a[1].pj;
	int res=0;
	for(int i=1;i<=n;i++){
		if(a[i].x<pp){
			m-=a[i].x,res++,a[i].tn=(3-a[i].tn);
			//printf("get %lld candy valued %lld,m=%lld \n",i,a[i].x,m);
		} 
		
	}
	while(1){
		if((a[1].tn==1 and m-a[1].x<0) or (a[1].tn==2 and m-a[1].y<0))
			break;
		
		m=m-(a[1].tn==1 ? a[1].x : a[1].y);
		//res+=qwq((a[1].tn==1 ? a[1].x : a[1].y));
		//printf("WOW!!!get min's %lld candy valued %lld,m=%lld \n",(a[1].tn==1 ? 1 : 2),(a[1].tn==1 ? a[1].x : a[1].y),m);
		res++;
		a[1].tn=(3-a[1].tn);
	}
	for(int u=1;u<=1000;u++){
		for(int i=2;i<=n;i++){
			if(m>=a[i].x and a[i].tn==1){
				m-=a[i].x,res++,a[i].tn=(3-a[i].tn);
				//printf("get %lld candy valued %lld,m=%lld \n",i,a[i].x,m);
			}
			if(m>=a[i].y and a[i].tn==2){
				m-=a[i].y,res++,a[i].tn=(3-a[i].tn);
				//printf("get %lld candy valued %lld,m=%lld \n",i,a[i].y,m);
			}
		}
	}
	cout<<res;
}
int qwq(int P){
	int kkk=0;
	for(int u=1;u<=200;u++){
		for(int i=2;i<=n;i++){
			if(P>=a[i].x and a[i].tn==1){
				m-=a[i].x,kkk++,a[i].tn=(3-a[i].tn);
				//printf("get %lld candy valued %lld,m=%lld \n",i,a[i].x,m);
			}
			if(P>=a[i].y and a[i].tn==2){
				m-=a[i].y,kkk++,a[i].tn=(3-a[i].tn);
				//printf("get %lld candy valued %lld,m=%lld \n",i,a[i].y,m);
			}
		}
	}
	return kkk;
}
//使用了神秘的贪心策略
//有点唐了
//n=1e5的样例过了，小的没过
//调
//调




//ppp



