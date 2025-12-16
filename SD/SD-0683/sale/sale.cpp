#include<bits/stdc++.h>
#define int long long

using namespace std;
int const N=5005,mod=998244353;
int n,m,ans,cnt,cc;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')  f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10ll+ch-'0';
		ch=getchar();
	}
	return x*f;
}
/*
计数dp
设dp[i]表示
考虑题目错误贪心错在哪了
可能会还剩一块钱并且更优的是买后面的2块钱
那你还要保证你到那的时候还有钱 
*/
int a[N],b[15];
struct node{
	int w,x,p;
}c[20];
bool cmp(node x,node y){
	if(x.x==y.x)  return x.w>y.w;
	return x.x>y.x;
}
void qaq(){
	for(int i=1;i<=n;i++){
		c[i].x=a[i]*2/b[i];
		c[i].w=a[i];
		c[i].p=b[i];
	}
	sort(c+1,c+1+n,cmp);
	int sum=m,qwq=0,ss=0,qwqa=0;
	bool f=0,ff=0,fff=0;
	for(int i=1;i<=n;i++){
		if(c[i].p<=sum){
			sum-=c[i].p;
			if(sum==1&&c[i].p==1)  qwq=c[i].w,ff=1;
			if(sum==0&&c[i].p==1)  qwqa=c[i].w,fff=1;  
		}
		else{
			if(c[i].p==2&&!f&&sum==1&&ff){
				ss=c[i].w;
				f=1;
//				break;
			}
		}
	}
//	if(sum==0)  return;
	if(qwq+qwqa<ss){
		ans++;
	}  
}
void dfs(int u){
	if(u==n+1){
		qaq();
		return;
	}
	b[u]=1;
	dfs(u+1);
	b[u]=2;
	dfs(u+1);
}
void sol(){
	n=read(),m=read();
	for(int i=1;i<=n;i++)  a[i]=read();
	ans=0;
	dfs(1);
	int pl=1;
	for(int i=1;i<=n;i++)  pl=pl*2%mod;
	cout<<(pl-ans+mod)%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cc=read();
    int T=read();
    while(T--){
    	sol();
	}
	return 0;
}

