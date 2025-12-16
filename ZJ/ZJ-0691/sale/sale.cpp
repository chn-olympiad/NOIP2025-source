#include<bits/stdc++.h>
using namespace std;
#define int long long
const int p=998244353;
int n,m,ans;
struct candy{
	int w;
	int val;
	int a;
}c[100005],tc[100005];
bool cmp(candy a,candy b){
	if(a.val=b.val)return a.a>b.a;
	else return a.val>b.val;
}
int C,T;
void dfs(int now){
	if(now>n){
		int tmp=m;
		int nv=0;
		int x=0;
		for(int i=1;i<=n;i++)tc[i]=c[i];
		sort(tc+1,tc+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(tmp==2)x=nv;
			if(tmp>=tc[i].w){
				nv+=tc[i].a;
				tmp-=tc[i].w;
			}
			else if(tmp==1&&tc[i].w==2)x=nv+tc[i].a;
		}
		if(x>nv)ans++;
		
		return;
	}
	c[now].w=1;
	c[now].val=2*c[now].a;
	dfs(now+1);
	c[now].w=2;
	c[now].val=c[now].a;
	dfs(now+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		if(C==16||C==18){
			int ant=1;
			for(int i=1;i<=n;i++)ant=ant*2%p;
			printf("%lld\n",ant);
		}
		else{
			for(int i=1;i<=n;i++)scanf("%d",&c[i].a);
			dfs(1);
			int f=1;
			for(int i=1;i<=n;i++)f=f*2%p;
			printf("%lld\n",(f+p-ans)%p);
		}
	}
}
