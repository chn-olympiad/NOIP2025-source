#include<bits/stdc++.h>
#define int long long
#define unsigned long long
#define V vector
#define pi pair <int,int>
#define fi first
#define se second
using namespace std;

const int N = 5e3+5, mod = 998244353;

int c,t;
int n,m,a[N],ans=0;

int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res*=a,res%=mod;
		a*=a,a%=mod;
		b>>=1;
	}
	return res;
}

struct node{
	int w,id,num;
}b[N];

bool cmp(node x,node y){
	if(x.w==y.w&&x.num==y.num) return x.id<y.id;
	if(x.w==y.w) return x.num<y.num;
	return x.w>y.w;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++) cin >> a[i];
		ans=0;
		for(int i=0;i<(1<<n);i++){
			int x=1,k=i;
			for(int j=0;j<=n;j++){
				if((i>>j)&1) b[x].w=a[x],b[x].id=x,b[x].num=2;
				else b[x].w=a[x]*2,b[x].id=x,b[x].num=1;
				x++;
			}
			sort(b+1,b+n+1,cmp);
//			for(int j=1;j<=n;j++) cout << b[j].id << " " << b[j].w << " " << b[j].num << '\n';
			int minn1=1e18,minn2=1e18,sum=0;
			for(int j=1;j<=n;j++){
				if(b[j].num<=m-sum){
					sum+=b[j].num;
					if(sum<=m&&a[b[j].id]<minn1) minn2=minn1,minn1=a[b[j].id];
					else if(sum<=m&&a[b[j].id]<minn2&&a[b[j].id]!=minn1) minn2=a[b[j].id];	
				}
			}
			if(minn1==1e18) minn1=0;
			if(minn2==1e18) minn2=0;
//			cout << minn1+minn2 << '\n';
			for(int j=1;j<=n;j++){
				if(b[j].num<=sum-m){
					sum+=b[j].num;
				}else{
					if(a[b[j].id]>minn1+minn2){
						ans++;
						break;
					}
				}
			}
		}
		ans=ksm(2,n)%mod-ans%mod%mod;
		cout << ans << '\n';
	}
	return 0;
}

