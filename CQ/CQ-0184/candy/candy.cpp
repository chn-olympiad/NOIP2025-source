#include  <bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ft first
#define sd second
using namespace std;
const int N=1e5+5;
const int mod=1e9+7;
const int inf=0x3f3f3f3f;
inline int read(){
	char ch=getchar();
	int f=1,s=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=(s<<1)+(s<<3)+(ch-'0');
		ch=getchar();
	}
	return f*s;
}
int n,m,w[N],s[N];
struct Candy{
	int x,y; 
}a1[N];
bool cmp1(Candy A,Candy B){
	return A.x<B.x;
}
bool f=1;
void solveA(){
	int minn=inf;
	for(int i=1;i<=n;i++)minn=min(minn,a1[i].x);
	int ans=(int)floor(m/minn);
	for(int i=1;i<=n;i++){
		int now=(int)floor(m/a1[i].x);
		int re=m-now*a1[i].x;
		now+=(int)floor(re/minn);
		ans=max(ans,now);
	}
	printf("%lld",ans);
}
int Binary_Find(int p){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(s[mid]<=p){
			l=mid+1;
			res=mid;
		}
		else r=mid-1;
	}
	return res;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a1[i].x=read(),a1[i].y=read();
		w[i]=a1[i].x+a1[i].y;
		if(a1[i].x!=a1[i].y)f=0;
	}
	if(f)solveA();
	else {
		sort(w+1,w+n+1);
		int Ans=0,t=(int)floor(m/w[1]);
		sort(a1+1,a1+n+1,cmp1);
//		for(int k=0;k*2<t;k++){
//			int ans1=t-k;
//			int re=m-w[1]*ans1;
//			ans1*=2;
//			for(int i=1;i<=n;i++){
//				if(re-a1[i].x<0)break;
//				re-=a1[i].x;
//				ans1++;
//			}
//			Ans=max(Ans,ans1);
//		}
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a1[i].x;
		for(int k=0;k<t;k++){
			int ans1=t-k;
			int re=m-w[1]*ans1;
			ans1*=2;
			int pos=Binary_Find(re);
			ans1+=pos;
			Ans=max(Ans,ans1);
		}
		printf("%lld\n",Ans);
	}
	return 0;
}
/*
3 15
1 7
2 3
3 1
100pts???
NXÁ_†™»¸NB
*/
