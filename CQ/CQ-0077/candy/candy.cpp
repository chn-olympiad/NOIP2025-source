#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second 
#define MP make_pair
#define low lower_bound
#define upp upper_bound 
using namespace std;
char BEGIN;
namespace hwq{
	inline ll read(){ll x=0,f=0;char ch=getchar();while(!isdigit(ch)&&ch!='-') ch=getchar();if(ch=='-') f=1,ch=getchar();while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-48,ch=getchar();return f?-x:x;}
	const int MAXN=1e5+5;
	int n;
	bool vis[MAXN];
	ll m,sum[MAXN];
	struct node{
		ll x,y;
		bool operator<(const node &a)const{return x<a.x;}
	}s[MAXN];
	int main(){
		n=read(),m=read();
		for(int i=1;i<=n;i++) s[i].x=read(),s[i].y=read();
		ll ans=0;
		sort(s+1,s+n+1);
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+s[i].x;
		ll mn=s[1].x+s[1].y;
		for(int i=2;i<=n;i++) mn=min(mn,s[i].x+s[i].y);
		for(int i=0;i<=n;i++) if(sum[i]<=m){ //假设[1,i]种糖果各取了1颗 
			ans=max(ans,i+(m-sum[i])/mn*2);
		} 
		printf("%lld",ans);
		return 0;
	}
}
char END;
int main(){
#ifdef HQ
	printf("Memory : %lld MB\n",(&BEGIN-&END)>>20);
	freopen("candy7.in","r",stdin);
	freopen("candy.out","w",stdout);
#else 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
	hwq::main();
	return 0;
}
/*
只可能有一种糖果取大于1颗 
*/
