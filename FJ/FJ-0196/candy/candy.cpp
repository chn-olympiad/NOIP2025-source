#include<cstdio>
#include<algorithm>
//#include<queue>
using namespace std;
typedef long long LL;
//typedef pair<int,int> PII;
const int N=1e5+10;
int n;
LL m,ans,S;
struct Node{
	int x,y,s;
}a[N];
//priority_queue<PII,vector<PII>,greater<PII>> q;
inline LL read(){
	LL x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')ch=='-'?f=0:0,ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return f?x:-x;
}
int main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1,x,y;i<=n;++i)
		x=read(),y=read(),a[i]=(Node){x,y,x+y};
	sort(a+1,a+n+1,[](const Node &a,const Node &b){return a.s==b.s?(a.x==b.x?a.y<b.y:a.x<b.x):a.s<b.s;});
	ans=(m/a[1].s)*2,m%=a[1].s,S=a[1].s;
	sort(a+1,a+n+1,[](const Node &a,const Node &b){return a.x<b.x;});
	for(int i=1;i<=n;++i){
		if(m>=a[i].x)m-=a[i].x,++ans;
		else if(i<n&&a[i].x+a[i+1].x<=S)m+=S-a[i].x-a[i+1].x,++i;
		else break;
	}
//	for(int i=1;i<=n;++i)q.push(PII(a[i].x,i));
//	PII t;
//	while(!q.empty()){
//		t=q.top(),q.pop();
//		if(m>=t.first)m-=t.first,++ans,t.second<=n?q.push(PII(a[t.second].y,t.second+n)),0:0;
//		else if(t.first+q.top().<=a[1].y+a[1].x)m+=a[1].x+a[1].y-t.first,--ans,a[1].x=a[1].y=0;
//		else break;
//	}
	printf("%lld\n",ans);
	return 0;
}
/*
!noip@Nov29,2025:dream

100 pts at 9:20
*/
