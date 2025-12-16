#include<bits/stdc++.h>
using namespace std;

const int N=5e3,mod=998244353,MAX=1e4;

long long poww(long long ax,long long bx){
	long long rt=1;
	while(bx!=0){
		if((bx&1)!=0){
			rt=rt*ax%mod;
		}
		ax=ax*ax%mod;
		bx>>=1;
	}
	return rt;
}

long long p2[MAX+5];
long jc[MAX+5],jc2[MAX+5];

void init(){
	p2[0]=1;
	jc[0]=1;
	for(int i=1;i<=MAX;++i){
		p2[i]=p2[i-1]*2%mod;
		jc[i]=jc[i-1]*i%mod;
	}
	jc2[MAX]=poww(jc[MAX],mod-2);
	for(int i=MAX-1;i>=0;--i){
		jc2[i]=jc2[i+1]*(i+1)%mod;
	}
	return;
}

long long C(int mx,int nx){
	if(mx<0 || mx>nx){
		return 0;
	}
	return jc[nx]*jc2[mx]%mod*jc2[nx-mx]%mod;
}

bool cmp(int x1,int x2){
	return x1>x2;
}

int tid,t;
int n,m;
int a[N+5];
long long ans;

long long solve(){
	if(m==1){
		return p2[n];
	}
	ans=0;
	a[n+1]=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;++i){
		int k=n+1;
		for(int j=i+1;j<=n;++j){
			if(a[i]==a[j]){
				continue;
			}
			if(a[j]<=a[i]/2){
				break;
			}
			k=max(k,j+1);
			while(k!=j+1 && a[j]+a[k-1]<a[i]){
				--k;
			}
			ans=(ans+p2[n-k+1]*C((m-2)-i+1,j-2))%mod;
		}
	}
	return (p2[n]-ans+mod)%mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	init();
	cin>>tid>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		cout<<solve()<<'\n';
	}
	return 0;
}//answer 100pts
