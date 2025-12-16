#include<iostream>
#include<queue>
#include<vector>
#define ro(x,l,r) for(int x=l;x<=r;++x)
#define int long long
constexpr int N=100005;
template<typename T>void cmin(T &x,T y){
	x=x<y?x:y;
}
template<typename T>void cmax(T &x,T y){
	x=x>y?x:y;
}
inline int rd(){
	int x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar())f=c==45?-1:f;
	for(;isdigit(c);c=getchar())x=x*10+c-48;
	return x*f;
}
char obuf[23];
long top0;
inline void print(int x){
	if(x==0)return putchar(48),void();
	if(x<0)putchar(45),x=-x;
	while(x)obuf[++top0]=x%10+48,x/=10;
	while(top0)putchar(obuf[top0--]);
}
using namespace std;
int n,m;
int a[N][2];
int mi=1e18,cur;
int tem;
int cnt;
int ans=0;
priority_queue<int,vector<int>,greater<int> >q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	ro(i,1,n)a[i][0]=rd(),a[i][1]=rd(),cmin(mi,a[i][1]+a[i][0]),q.push(a[i][0]),tem+=a[i][0];
	cnt=(m/mi)*2,m%=mi;
	ans=cnt;
	while(!q.empty()){
		int num=q.top();q.pop();
		m-=num,cnt++;
		if(m<0)m+=mi,cnt-=2;
		cmax(ans,cnt);
	}
	print(ans);
	return 0;
}



