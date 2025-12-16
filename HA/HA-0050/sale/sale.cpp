/*sto_stO 永远铭记————丁浩文————史诗级大帅哥 Orz_orz*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define dd double
#define ld long double
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int __sta[10000],__len;
void write(ll x,int bo){
	if(x<0){
		putchar('-');
		x=-x;
	}
	do __sta[++__len]=x%10+'0',x/=10;
	while(x);
	while(__len)putchar(__sta[__len--]);
	if(bo==3)return;
	putchar(bo==0?' ':'\n');
}
const int N=309,INF=2e9+999;
const int MOD=998244353;
const dd eps=1e-8;
int op,t;
int n,mm;
int a[N];
int minn,maxx;
int cimi;
//买的1中的最小值，没买的2中的最大值 
int w[N];
int ans;
struct CAN{
	int a,w;
	dd k;
}x[N]; 
//clear
void clear(){
	minn=INF;maxx=0;
	cimi=INF;
	ans=0;
}
//io
void input(){
	n=read(),mm=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
}
//solve
bool cmpk(CAN a,CAN b){
	return fabs(a.k-b.k)<eps?a.a>b.a:a.k>b.k;
}
bool check(){
	int m=mm;
	int sum=0;
	for(int i=1;i<=n;i++){
		x[i].a=a[i],x[i].w=w[i];
		x[i].k=(dd)a[i]/(dd)w[i];
	}
	sort(x+1,x+n+1,cmpk);
	for(int i=1;i<=n;i++){
		if(m>=x[i].w){
			m-=x[i].w;
			sum+=x[i].a;
			if(x[i].w==1){
				cimi=minn;
				minn=x[i].a;
			}
		}else{
//			cout<<i<<' '<<x[i].w<<' '<<"sto dhw"<<endl;
			if(x[i].w==2){
				maxx=max(maxx,x[i].a);
			}
		}
	}
	if(m==1){
//		cout<<minn<<' '<<maxx<<' '<<"dhw"<<endl;
		if(minn<maxx)return 0;
	}else{
		if(cimi+minn<maxx)return 0;
	}
//	cout<<sum<<endl;
	return 1;
}
void dfs(int now){
	if(now>n){
		int k=check();
		ans+=k;
		ans%=MOD;
//		if(k==1){
//			for(int i=1;i<=n;i++)cout<<w[i]<<' ';
//			cout<<endl;
//		}
		return;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	op=read(),t=read();
	while(t--){
		clear();
		input();
		dfs(1);
		write(ans,1);
	}
	return 0;
} 
/*
0 1
5 5
5 4 1 1 3
*/
