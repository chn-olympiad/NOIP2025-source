#include<bits/stdc++.h>
using namespace std;
#define int long long
#define sc(a) scanf("%lld",&a)
#define scan(a,b) scanf("%lld%lld",&a,&b)
#define put(a) printf("%lld\n",a)
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)

int n,m,k,t,cnt,ans;
const int N=1e5+10;
const int inf=1e18+2;
int b[N];
struct node{
	int x,y;
	friend bool operator<(const node &a,const node &b){
		return a.x<b.x;
	} 
}a[N];


signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scan(n,m);
	k=inf;
	rep(i,1,n){
		sc(a[i].x);
		sc(a[i].y);
		k=min(k,a[i].x+a[i].y);
	}
	
	sort(a+1,a+n+1);
	rep(i,1,n){
		b[i]=b[i-1]+a[i].x;
	}
	rep(i,1,n){
		cnt=m;
		if(cnt<b[i])break;
		ans=max(ans,(cnt-b[i])/k*2+i);
	}
//	rep(i,1,n){
//		if(a[i].x*2<k){
//			ans++;
//			m-=a[i].x;
//			a[i].x=inf;
//		}
//		
//	}
//	ans+=m/k*2;
//	m%=k;
//	rep(i,1,n){
//		if(a[i].x<=m){
//			ans++;
//			m-=a[i].x;
//		}
//	}
	
	
	

	
	put(ans);	
	return 0;
}
