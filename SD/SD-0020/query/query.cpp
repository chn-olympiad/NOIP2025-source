#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long 
using namespace std;
const int N = 50005;
int n,Q,ql[1055],qr[1055];
ll vq[N],mem[10000005],sum[N],a[N],f[55][55],*mx[N];
ull ans[1055];
int que[N],head,tail;
void solve(int l,ll* const ar){
	head = 1;tail = 0;
	ll pv;
	for(int i = 1;i<=n;i++){
		if(i+l-1<=n){
			pv = sum[i+l-1]-sum[i-1]; 
			while(head<=tail&&vq[tail]<pv)tail--;
			vq[++tail] = pv;
			que[tail] = i+l-1;
		}
		while(head<=tail&&que[head]<i)head++;
		ar[i] = vq[head];
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i] = sum[i-1]+a[i];
	}
	for(int i = 1;i<=n;i++)
		mx[i] = mem+(i-1)*n;
	int mxr = 0;
	scanf("%d",&Q);
	for(int i = 1;i<=Q;i++){
		scanf("%d%d",&ql[i],&qr[i]);
		if(ql[i]==qr[i]){
			solve(ql[i],mx[1]);
			for(int j = 1;j<=n;j++)ans[i]^=(ull)(j*mx[1][j]);
			qr[i] = -1;
			continue;
		}
		mxr = max(mxr,qr[i]);
	}
	for(int i = 1;i<=mxr;i++)solve(i,mx[i]);
	if(mxr<=32){
		for(int i = 1;i<=n;i++){
			for(int l = mxr;l;l--){
				for(int r = l;r<=mxr;r++){
					if(l==r)f[l][r] = mx[l][i];
					else f[l][r] = max(f[l][r-1],f[r][r]);
				}
			}
			for(int j = 1;j<=Q;j++)
				if(qr[j]!=-1)ans[j]^=(ull)(i*f[ql[j]][qr[j]]);
		}
	}else{
		ll pmx;
		for(int i = 1;i<=Q;i++){
			if(qr[i]==-1)continue;
			for(int j = 1;j<=n;j++){
				pmx = -1LL<<60;
				for(int k = ql[i];k<=qr[i];k++)
					pmx = max(pmx,mx[k][j]);
				ans[i]^=(ull)(j*pmx);
			}
		}
	}
	for(int i = 1;i<=Q;i++)printf("%llu\n",ans[i]);
	return 0;
}

