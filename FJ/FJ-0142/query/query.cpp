#include <bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;

const int MAXN=3e3+5;

ll S[MAXN];
ll a[MAXN];
int n;

void prework(){
	for(int i=1;i<=n;++i)
		S[i]=S[i-1]+a[i];
}//

ll clac(int p,int l,int L,int R){
	int x=max(l+L-1,p),y=min(l+R-1,n);
	ll mx=-2e18;
	if(x>y) return -2e18;
	for(int r=x;r<=y;++r) mx=max(mx,(ll)(S[r]-S[l-1]));
//	printf("[%d,%d,%d,%d]:%lld\n",p,l,L,R,mx);
	return mx;
}//

ull query(int L,int R){
	ull res=0;ll sum=0;
	for(int p=1;p<=n;++p){
		sum=-2e18;
		for(int l=max(1,p-R+1);l<=p;++l) sum=max(clac(p,l,L,R),sum);
//		printf("[%d]:%lld\n",p,sum);
		res^=p*sum;
	}
	return res;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1,x;i<=n;++i){
		scanf("%d",&x);
		a[i]=x;
	}
//	for(int i=1;i<=n;++i) cout<<a[i]<<' ';
	prework();
	int q;
	scanf("%d",&q);
	int L,R;
	while(q--){
		scanf("%d%d",&L,&R);
		cout<<query(L,R)<<'\n';
	}
	return 0;
} 
