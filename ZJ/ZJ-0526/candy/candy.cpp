#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
inline int read(){
	int f=0,x=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') x=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
struct nod{
	int x,y;
	bool operator<(const nod& a)const{
		if(a.x==x) return a.y<y;
		else return a.x<x;
	}
};
int n,m,ans=0,sum=0x7f7f7f7f;
int a[2][N];
int dp[1005][10005];
bool A=1;
void solve1(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j]=max(dp[i][j],dp[i-1][j]);
			dp[i][j]=max(dp[i][j],dp[i][j-1]);
			for(int k=1;;k++){
				int w=a[0][i]*((k+1)/2)+a[1][i]*(k/2);
				if(j>=w) dp[i][j]=max(dp[i][j],dp[i-1][j-w]+k);
				else break;
			}
		}
	}
	printf("%d",dp[n][m]);
}
void solve2(){
	priority_queue<nod>q;
	for(int i=1;i<=n;i++)
		q.push({a[0][i],a[1][i]});
	while(q.top().x<=m){
		int x0=q.top().x,y0=q.top().y;
		q.pop();
		q.push({y0,x0});
		int x1=q.top().x,y1=q.top().y;
		if(x0+x1>=sum){
			printf("%d",(m/sum)*2+m%sum/x0+ans);
			return;
		}
		else if(x0+x1>m){
			if(x0<=m) m-=x0,ans++;
			printf("%d",ans);
			return;
		}
		else if(x0+x1<=m){
			q.pop();
			q.push({y1,x1});
			m=m-x0-x1,ans+=2;
		}
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[0][i]=read(),a[1][i]=read();
		sum=min(sum,a[0][i]+a[1][i]);
		if(a[0][i]!=a[1][i]) A=0;
	}
	if(A) printf("%d",m/(sum/2));
	else if(n<=1000&&m<=10000) solve1();
	else solve2();
	return 0;
}
