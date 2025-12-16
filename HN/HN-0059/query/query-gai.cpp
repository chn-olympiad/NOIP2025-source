#include<bits/stdc++.h>
bool STM;
#define eps 1e-7
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long double LD;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair<int,int> pii;
#define fi first
#define se second
#define MOD 998244353
#define MAXN 3005
int n,a[MAXN],Q;
LL s[MAXN];
LL ans[MAXN][MAXN];//len,i
LL res[MAXN];
struct Seg{
	LL mx[MAXN*4];
	void build(int p,int l,int r){
		mx[p]=-INF;
		if(l==r)return;
		int mid=(l+r)/2;
		build(p*2,l,mid);
		build(p*2+1,mid+1,r);
	}
	void change(int p,int L,int R,int l,int r,LL v){
		if(l<=L&&R<=r)return mx[p]=max(mx[p],v),void();
		mx[p*2]=max(mx[p*2],mx[p]);
		mx[p*2+1]=max(mx[p*2+1],mx[p]);
		int mid=(L+R)/2;
		if(l<=mid)change(p*2,L,mid,l,r,v);
		if(r>mid) change(p*2+1,mid+1,R,l,r,v);
		// mx[p]=max(mx[p*2],mx[p*2+1]);
	}
	void print(int p,int l,int r){
		if(l==r)return res[l]=max(res[l],mx[p]),void();
		mx[p*2]=max(mx[p*2],mx[p]);
		mx[p*2+1]=max(mx[p*2+1],mx[p]);
		int mid=(l+r)/2;
		print(p*2,l,mid);
		print(p*2+1,mid+1,r);
	}
}T[MAXN];//len
const __int128 w=1,mod=(w<<64);
bool ENM;
signed main(){
	auto ST=clock();
	freopen("query2.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)
		T[i].build(1,1,n);
		// for(int j=1;j<=n;j++)
		// 	ans[i][j]=-INF;
	for(int l=1;l<=n;l++)
		for(int r=l,len=1;r<=n;r++,len++){
			// LL c=s[r]-s[l-1];
			T[len].change(1,1,n,l,r,s[r]-s[l-1]);
			// for(int k=l;k<=r;k++)
			// 	ans[len][k]=max(ans[len][k],c);
		}
	scanf("%d",&Q);
	while(Q--){
		int l,r;scanf("%d%d",&l,&r);
		ULL ANS=0;
		for(int i=1;i<=n;i++)res[i]=-INF;
		for(int len=l;len<=r;len++)T[len].print(1,1,n);
		for(int i=1;i<=n;i++)ANS^=(w*res[i]*i%mod+mod)%mod;//,cerr<<res[i]<<' ';
		// for(int i=1;i<=n;i++){
		// 	LL mx=-INF;
		// 	for(int len=l;len<=r;len++)
		// 		mx=max(mx,ans[len][i]);
		// 	// cout<<mx<<' ';
		// 	ANS^=(w*mx*i%mod+mod)%mod;
		// }
			// cerr<<'\n';
		cout<<ANS<<'\n';
	}
	auto EN=clock();
	cerr<<abs((&STM)-&(ENM))/1024.0/1024<<endl;
	cerr<<abs(ST-EN)*1.0/CLOCKS_PER_SEC;

	return 0;
}