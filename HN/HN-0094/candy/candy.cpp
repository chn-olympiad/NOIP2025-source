#include<bits/stdc++.h>
#define int long long 
#define MAXN 100005 
const int inf=2e18;
int gi(){
	char c;int x=0,f=0;
	while(!isdigit(c=getchar()))f|=(c=='-');
	while(isdigit(c))x=(x*10)+(c^48),c=getchar();
	return f?-x:x;
}
std::mt19937 rnd(std::random_device{}());
#define pr std::pair<int,int>
#define all(x) (x).begin(),(x).end()
#define mem(x,w) memset(x,w,sizeof(x))  
#define sz(x) (int)((x).size()) 
#define eb emplace_back
#define fi first
#define se second 
template<class T>void cxk(T&a,T b){a=a>b?a:b;}
template<class T>void cnk(T&a,T b){a=a<b?a:b;}
int n,m,mn,ans;
struct info{int x,y;}q[MAXN];
signed main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	n=gi(),m=gi();mn=inf;
	for(int i=1;i<=n;i++)q[i].x=gi(),q[i].y=gi(),cnk(mn,q[i].x+q[i].y);
	std::sort(q+1,q+n+1,[&](info i,info j){return i.x<j.x;});
	int s=0;
	for(int i=0;i<=n;i++){
		s+=q[i].x;
		if(s>m)break;
		cxk(ans,i+((m-s)/mn)*2ll);
	}
	printf("%lld\n",ans);
	return 0;
}

