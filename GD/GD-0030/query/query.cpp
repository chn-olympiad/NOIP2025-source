#include<bits/stdc++.h>

#define LL long long
#define uLL unsigned LL

using namespace std;

const int N=5e4+5,M=1025;
const LL inf=1e18;

int n,Q,a[N];
LL sm[N];
struct que{
	int li,ri;
}q[M];

namespace BF{
	bool ck(){return (n<=3000&&Q<=50);}
	uLL Ans;
	int lg2[N];
	LL mx[N][16];
	LL ask(int l,int r){
		if(l>r)return -inf;
		int k=lg2[r-l+1];
		return max(mx[l][k],mx[r-(1<<k)+1][k]);
	}
	LL tmp;
	void solve(){
		for(int i=n;i>=1;i--){
			mx[i][0]=sm[i];
			for(int j=1;(i+(1<<j)-1)<=n;j++){
				mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
			}
		}
		for(int i=2;i<=n;i++)lg2[i]=lg2[i>>1]+1;
		for(int _=1;_<=Q;_++){
			Ans=0;
			int L=q[_].li,R=q[_].ri;
			for(int i=1;i<=n;i++){
				tmp=-inf;
				for(int l=0;l<i;l++){
					tmp=max(tmp,ask(max(l+L,i),min(l+R,n))-sm[l]);
				}
				Ans^=(1ull*tmp*i);
			}
			printf("%llu\n",Ans);
		}
		return;
	}
}

namespace subA{
	bool ck(){
		for(int i=1;i<=Q;i++){
			if(q[i].li!=q[i].ri)return 0;
		}
		return 1;
	}
	LL d[N],val[N];
	int d1,he;
	uLL Ans;
	void solve(){
		for(int _=1;_<=Q;_++){
			int k=q[_].li;
			for(int i=1;i<=n-k+1;i++){
				val[i]=sm[i+k-1]-sm[i-1];
			}
			Ans=0;d1=0;he=1;
			for(int i=1;i<=n;i++){
				if(i<=n-k+1){
					while(he<=d1&&val[d[d1]]<val[i])d[d1--]=0;
					d[++d1]=i;
				}
				while(he<d1&&d[he]+k-1<i)he++;
				Ans^=(1ull*i*val[d[he]]);
			}
			printf("%llu\n",Ans);
		}
		return;
	}
}

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sm[i]=sm[i-1]+a[i];
	}
	scanf("%d",&Q);
	for(int i=1;i<=Q;i++){
		scanf("%d%d",&q[i].li,&q[i].ri);
	}
	
	if(0);
	else if(BF::ck())BF::solve();
	else if(subA::ck())subA::solve();
	
	return 0;
}
