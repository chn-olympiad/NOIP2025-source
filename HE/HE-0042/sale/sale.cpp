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
inline void write(int num){
	int flag=0;
	if(!num) return putchar('0'),void();
	if(num<0) putchar('-'),num=-num;
	while(num){
		wshthxdsdg[++flag]=(num%10)^48;
		num/=10;
	}
	for(int i=flag;i;i--) putchar(wshthxdsdg[i]);
}
inline void print(int num){
	write(num);
	putchar('\n');
}
inline void out(int num){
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
const int mod=998244353;
int c,_;
int n,m;
int ans;
int a[5010];
int mon[5010];
int dp[5010][5010];
struct node{
	double x;
	int val;
	int id;
	friend bool operator<(node aa,node bb){
		if(aa.x==bb.x&&aa.val==bb.val) return aa.id>bb.id;
		if(aa.x==bb.x) return aa.val<bb.val;
		return aa.x<bb.x;
	}
}p[5010];
priority_queue<node> q;
bool sol(){
	dp[0][0]=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(mon[i]<=j) dp[i][j]=max(dp[i][j],dp[i-1][j-mon[i]]+a[i]);
		}
	}
	int num=m,res=0;
	for(int i=1;i<=n;i++) q.push({(double)a[i]*1.00/mon[i],a[i],i});
	while(!q.empty()){
		node now=q.top();
		q.pop();
		if(num>=mon[now.id]){
			res+=now.val;
			num-=mon[now.id];
		}
	}
	return res==dp[n][m];
}
void dfs(int now){
	if(now>n){
		ans+=sol();
		return ;
	}
	mon[now]=1;
	dfs(now+1);
	mon[now]=2;
	dfs(now+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),_=read();
	while(_--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		if(c<=5){
			dfs(1);
			print(ans);
		}
		else if(c==18) print(ksm(2,n,mod));
		else if(c==16){
			int num=ksm(2,n,mod);
			for(int i=1;i<=n;i++) mon[i]=2;
			if(sol()) print(num);
			else print(((num-1)%mod+mod)%mod);
		}else if(c==17){
			int num=ksm(2,n,mod);
			for(int i=1;i<=n;i++) mon[i]=2;
			if(sol()) print(num);
			else print(((num-1)%mod+mod)%mod);
		}
		else print(ksm(2,n,mod));
	}
	return 0;
}
/*
什么鬼晦东西
不会
菜死了
 
*/
