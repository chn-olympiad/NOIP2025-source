#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5;
struct Point{
	int l,r;
}wt[N];
int n,q,a[N],st[N][20],ans[N],lg2[N],sum[N];
int query(int l,int r){
	int logx=lg2[r-l+1];
	return min(st[l][logx],st[r-(1<<logx)+1][logx]);
}
unsigned long long calc(int l,int r){
	for(int i= 1;i <= n;i++)ans[i]=-1e18;
	for(int i = l;i <= n;i++){
		int val = -1e18;
		for(int j = max(1ll,i-r+1);i - j + 1 >= l;j++){
			val = max(val,sum[i]-sum[j-1]);
			ans[j]=max(ans[j],val);
		}
		for(int j = max(1ll,i-l+1);j <= i;j++)ans[j]=max(ans[j],val);
	}unsigned long long val=0;
	//for(int i = 1;i <= n;i++)cout << ans[i] << " ";cout << "\n";
	for(int i = 1;i <= n;i++){
		unsigned long long x = i;
		x*=ans[i];
		val^=x;
	}return val;
}int q1[N],head,tail;
void solve(int l){
	head=1,tail=0;
	for(int i = 1;i <= n;i++){
		while(head<=tail&&i-q1[head]+1 > l)head++;
		if(i<=n-l+1){
			while(head<=tail&&(sum[q1[tail]+l-1]-sum[q1[tail]-1])<=sum[i+l-1]-sum[i-1])tail--;
			q1[++tail]=i;
		}ans[i]=sum[q1[head]+l-1]-sum[q1[head]-1];
	}
}
unsigned long long calc1(int l){
	for(int i = 1;i <= n;i++)ans[i]=-1e18;
	solve(l);
	unsigned long long val=0;
	for(int i = 1;i <= n;i++){
		unsigned long long x = i;
		x*=ans[i];
		val^=x;
	}return val;
}int maxn,fk,g[N];
unsigned long long f[105][105];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n;lg2[0]=-1;
	for(int i = 1;i <= n;i++)cin >> a[i],lg2[i]=lg2[i>>1]+1,sum[i]=sum[i-1]+a[i],st[i][0]=sum[i-1];
	for(int j = 1;j <= lg2[n];j++)
		for(int i = 1;i + (1<<j) - 1 <= n;i++)
			st[i][j]=min(st[i][j-1],st[i+(1<<j-1)][j-1]);
	cin >> q;//q=min(q,1ll);
	for(int i = 1;i <= q;i++)cin >> wt[i].l >> wt[i].r;
	int flag1=1,flag2=1;
	for(int i = 1;i <= q;i++){
		if(wt[i].l!=wt[i].r)flag1=0;
		if(wt[i].r>32)flag2=0;
		maxn=max(maxn,wt[i].r);
	}
	if(n<=2000&&q<=50){
		for(int i = 1;i <= q;i++)cout << calc(wt[i].l,wt[i].r) << "\n";
	}else if(flag1){
		for(int i = 1;i <= q;i++)cout << calc1(wt[i].l) << "\n";	
	}else if(flag2){
		fk=sqrt(maxn);
		for(int i = 1;i <= maxn;i++){
			for(int j = 1;j <= n;j++)g[j]=-1e18;
			for(int j = i;j <= maxn;j++){
				solve(j);
				for(int k = 1;k <= n;k++)g[k]=max(g[k],ans[k]);
				unsigned long long val=0;
				for(int i = 1;i <= n;i++){
					unsigned long long x = i;
					x*=g[i];
					val^=x;
				}
				f[i][j]=val;
			}
		}
		for(int i = 1;i <= q;i++)cout << f[wt[i].l][wt[i].r] << "\n";
	}else{
		for(int i = 1;i <= q;i++)cout << calc(wt[i].l,wt[i].r) << "\n";
	}
	return 0;
}

