#include<bits/stdc++.h>

#define In(x) freopen(x,"r",stdin)
#define Out(x) freopen(x,"w",stdout)

using namespace std;

typedef long long ll;

int n,m;

const int N=5005,MOD=998244353;

#define Mul(a,b) ((ll)(a)*(b)%MOD)
#define Add(a,b) ((ll)((a)+(b))%MOD)

int a[N],pw[N];

int fac[N],invf[N];

struct K2{
	void Solve(){
		int ans=pw[n];
		sort(a+1,a+n+1);
		for(int i=n-1;i>=1;i--) if(a[i]*2>a[n]){
			for(int j=i-1;j>=1;j--) if(a[n]>a[i]+a[j]) ans=Add(ans,MOD-pw[j-1]);
			ans=Add(ans,MOD-1);
		}
		printf("%d\n",ans);
	}
};

int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=Mul(ans,a);
		a=Mul(a,a),b>>=1;
	}
	return ans;
}

int C(int a,int b){
	if(a<b||a<0||b<0) return 0;
	return Mul(Mul(fac[a],invf[b]),invf[a-b]);
}

void Calc(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	sort(a+1,a+n+1,[](int x,int y){return x>y;});
	int ans=pw[n];
	// for(int i=1;i<=n;i++) cout<<a[i]<<' ';
		// cout<<endl;
	if(m==2) (new K2)->Solve();
	else{
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
		for(int i=1,j=0;i<=n;i++){
			while(j<i&&a[j+1]>=a[i]*2) j++;
			// cout<<i<<" "<<j<<" \n";
			// cout<<"--------------------------------------\n";
			for(int l=j+1,r=i+1,k=i;l<i;l++){
				// if(i==2) cout<<l<<' '<<r<<endl;
				while(r<=n&&a[l]<=a[i]+a[r]) r++;
				while(k<n&&a[l]<a[k]*2) k++;
				// cout<<j<<' '<<a[i]+a[r]<<endl;
				int tot=0;
				for(int x=0;x<=l-1;x++){
					int y=m-l-1-x;
					tot+=Mul(C(l-1,x),C(i-l-1,y));
				}
				// cout<<l<<" "<<i<<" "<<r<<" "<<tot<<" "<<k<<endl;
				if(a[l]>a[i]) ans=Add(ans,MOD-tot);
				if(r<=n) ans=Add(ans,MOD-Mul(tot,pw[n-r+1]-1));
				// cout<<tot<<' '<<l<<' '<<i<<' '<<r<<' '<<ans<<endl;
			}
		}
		printf("%d\n",ans);
	}

}

int main()
{
	In("sale.in"),Out("sale.out");
	int c,T;
	scanf("%d%d",&c,&T);
	pw[0]=fac[0]=1;for(int i=1;i<N;i++) pw[i]=Mul(pw[i-1],2),fac[i]=Mul(fac[i-1],i);
	invf[N-1]=qpow(fac[N-1],MOD-2);for(int i=N-2;i>=0;i--) invf[i]=Mul(invf[i+1],i+1);
	while(T--) Calc();
	return 0;
}