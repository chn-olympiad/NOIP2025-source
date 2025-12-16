#include<bits/stdc++.h>
#define int long long
#define CK_M cerr<<'\n'<<1.0*fabs(&ENDM-&STARTM)/(1024*1024)<<"MB"<<'\n';
bool STARTM;
namespace FastIO
{
	inline int read()
	{
		int x=0,f=1;
		char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-') f^=1;
			c=getchar();
		}
		while(c>='0'&&c<='9'){
			x=(x<<3)+(x<<1)+(c^48);
			c=getchar();
		}
		return f?x:~x+1;
	}
	inline void write(int x)
	{
		if(x<0) putchar('-'),x=~x+1;
		if(x>9) write(x/10);
		putchar(x%10^48);
	}
	inline void spaceput(int x)
	{
		write(x);putchar(' ');
	}
	inline void output(int x)
	{
		write(x);putchar('\n');
	}
}
using namespace std;
using namespace FastIO;
constexpr int N=1e5+5;
constexpr int inf=1e18+20;
int n,m,res,mn=inf,ls=inf,ck,dot,now;
int s[N];
struct Cd{
	int x,y,id;
	inline friend bool operator < (Cd A,Cd B){
		return A.x!=B.x?A.x<B.x:A.y<B.y;
	}
}a[N];
//priority_queue<int,vector<int>,greater<int>> q;
bool ENDM;
signed main()
{
//	system("fc candy.out candy7.ans /w");
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read(),a[i].id=i;
		if((a[i].x+a[i].y<mn)||(mn==a[i].x+a[i].y&&ls>a[i].x)) mn=a[i].x+a[i].y,ls=a[i].x,ck=a[i].id;
	}
	sort(a+1,a+n+1);dot=n+1;
	for(int i=1;i<=n;i++){
		if(ck==a[i].id){
			now=i;break;
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i].id==now) continue;
		if(a[i].x<=ls&&2*a[i].x<=mn) res++,m-=a[i].x;
		else{
			dot=i;break;
		}
	}
//	cout<<mn<<'\n';
	int k=m/mn;m-=k*mn;res+=2*k;
//	cout<<res<<'\n';
//	cout<<dot<<'\n';
//	for(int i=1;i<dot;i++) q.push(a[i].y);
//	for(int i=1;i<=n;i++){
//		if(i>=dot||a[i].id==now) q.push(a[i].x);
//	}
//	while(!q.empty()){
//		int u=q.top();q.pop();
//		if(m<u) break;
//		else res++,m-=u;
//	}
	for(int i=1;i<=n;i++){
		if(i<dot&&i!=now) continue;
		if(m<a[i].x) break;
		else res++,m-=a[i].x;
	}
	write(res);
	return 0;
}
/*
2 10
4 1
3 3
ans:
4

3 15
1 7
2 3
3 1
ans:
8

3 101
1 100
1 100
1 100
ans:
3
*/
