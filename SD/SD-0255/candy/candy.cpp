#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3f
#define FOR(i,a,b) for(int i=(a);i<=(b);i++)
#define RFOR(i,a,b) for(int i=(a);i>=(b);i--)
typedef long long ll;
using namespace std;
template<typename T>
inline T read(){
	T x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-48;c=getchar();}
	return x*f;
}
#define int long long
const int N=1e5+5;
struct node{
	int x,y;
}a[N];
bool cmp1(node a,node b){
	return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
int n,m,ans,ans2;
int sum[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	ans=m/(a[1].x+a[1].y)*2;
	int lst=m%(a[1].x+a[1].y);
	int d=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].x;
	int maxx=0;
	for(int k=0;;k++){
		int t1=lst+k*d;
		int cnt1=ans-k*2;
		int idx=lower_bound(sum+1,sum+n+1,t1)-sum;
		if(sum[idx]!=t1) idx--;
		int ans2=cnt1+idx;
		if(ans2<maxx) break;
		else maxx=max(maxx,ans2);
	}
	cout<<maxx;
	return 0;
}

