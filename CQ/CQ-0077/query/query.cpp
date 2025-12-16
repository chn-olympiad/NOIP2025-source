#include<bits/stdc++.h>
#define ll long long
#define LL unsigned long long
#define pb push_back
#define fi first
#define se second 
#define MP make_pair
#define low(x) (int)(lower_bound(t+1,t+cnt_t+1,x)-t)
#define upp(x) (int)(upper_bound(t+1,t+cnt_t+1,x)-t)
using namespace std;
char BEGIN;
namespace hwq{
	inline ll read(){ll x=0,f=0;char ch=getchar();while(!isdigit(ch)&&ch!='-') ch=getchar();if(ch=='-') f=1,ch=getchar();while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-48,ch=getchar();return f?-x:x;}
	const int MAXN=5e4+5;
	const ll INF=1e18;
	int n,m,cnt_t;
	int s[MAXN],t[MAXN];
	int que[MAXN],ql,qr;
	ll sum[MAXN],ans[1025][MAXN],mx[MAXN];
	vector<int>con[MAXN];
	struct node{
		int l,r;
	}Q[MAXN];
	int main(){
		n=read();
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+read();
		m=read();
		for(int i=1;i<=m;i++){
			Q[i].l=read(),Q[i].r=read();
			for(int j=1;j<=n;j++) ans[i][j]=-INF;
			for(int j=Q[i].l;j<=Q[i].r;j++) con[j].pb(i);
		}
		for(int i=1;i<=n;i++) if((int)con[i].size()){
			ql=1,qr=0;
			for(int j=i;j<=n;j++){
				while(ql<=qr&&que[ql]<=j-i) ql++;
				while(ql<=qr&&sum[que[qr]]-sum[que[qr]-i]<=sum[j]-sum[j-i]) qr--;
				que[++qr]=j;
				mx[j-i+1]=sum[que[ql]]-sum[que[ql]-i]; 
			}
			for(int j=n-i+2;j<=n;j++){
				while(ql<=qr&&que[ql]<j) ql++;
				mx[j]=sum[que[ql]]-sum[que[ql]-i];
			}
//			printf("%d : ",i);
//			for(int j=1;j<=n;j++) printf("%lld ",mx[j]);
//			printf("\n");
			for(int j:con[i]) for(int k=1;k<=n;k++) ans[j][k]=max(ans[j][k],mx[k]);
		}
		for(int i=1;i<=m;i++){
			LL Ans=0;
			for(int j=1;j<=n;j++) Ans^=(LL)j*(LL)ans[i][j];
			printf("%llu\n",Ans);
		}
		return 0;
	}
}
char END;
int main(){
#ifdef HQ
	printf("Memory : %lld MB\n",(&BEGIN-&END)>>20);
	freopen("query5.in","r",stdin);
	freopen("query.out","w",stdout);
#else 
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
	hwq::main();
	return 0;
}
/*
*/
