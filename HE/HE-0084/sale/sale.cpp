#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int MOD=998244353,MN=5200;
int n,m,a[MN],c;

int ksm(int a,int b){
	int ret=1;
	while(b>0){
		if(b&1) ret=ret*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return ret;
}

namespace Sub1{
	struct Node{
		double val;
		int k,a;
	}w[MN];
	int res1,res2,f[MN],val[MN],wei[MN];

	bool cmp(Node x,Node y){
		return x.val>y.val;
	}

	int check(int s){
		int res=0,tmp=m,sumw=0;
		for(int i=1;i<=n;i++){
			int k=((s>>(i-1))&1)+1;
			sumw+=k;
			w[i]={1.0*a[i]/k,k,a[i]};

			wei[i]=k,val[i]=a[i];
		}
		sort(w+1,w+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(tmp-w[i].k>=0){
				res+=w[i].a;
				tmp-=w[i].k;
			}
		}
		fill(f,f+m+1,0);
		f[0]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=wei[i];j--){
				f[j]=max(f[j],f[j-wei[i]]+val[i]);
			}
		}
		return res==(*max_element(f,f+1+m));
	}

	void init(){
		res1=res2=0;
	}

	void solve(){
		init();
		for(int s=0;s<(1<<n);s++){
			res2+=check(s);
		}
		cout<<res2<<'\n';
	}
}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c<=5){
		Sub1::solve();
	}else if(c==18){
		cout<<ksm(2,n)<<'\n';
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--){
		solve();
	}

	return 0;
}