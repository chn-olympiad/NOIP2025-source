#include<bits/stdc++.h>
#define umap unordered_map
#define mset multiset
#define fi first
#define se second
#define pb push_back
#define mkp make_pair
#define yes cout<<"Yes\n"
#define no cout<<"No\n"
#define tmin(a,b) (a)=min((a),(b))
#define tmax(a,b) (a)=max((a),(b))
#define all(x) (x).begin(),(x).end()
#define cout(x) cout<<fixed<<setprecision(x)

using namespace std;
typedef long long LL;typedef pair<int,int> PII;
typedef vector<int> vi;typedef vector<PII> vp;
typedef array<int,4> a4;typedef vector<a4> va4;

const int N=5e4+5,Mod=998244353;
int n,m,a[N];

int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=(LL)res*a%Mod;
		}
		a=(LL)a*a%Mod;
		b>>=1;
	}
	return res;
}
namespace sub1{
	a4 b[N];
	LL dp[N*2];
	void solve(){
		sort(a+1,a+1+n);
		int ans=0;
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}cout<<"\n";
		for(int s=0;s<(1<<n);s++){
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
//			}cout<<"\n";
			for(int i=1;i<=n;i++){
				if(s>>(i-1)&1){
					b[i]={a[i]*2,a[i],1,i};    //1
//					cout<<"1 ";
				}else{
					b[i]={a[i],a[i],2,i};    //2
//					cout<<"2 ";
				}
			}
//			cout<<"\n";
//			for(int i=1;i<=n;i++){
//				cout(1)<<(double)a[i]/b[i][2]<<" ";
//			}
			sort(b+1,b+1+n,greater<a4>());
			LL res1=0,res2=0;
			vi id;
			for(int i=1,tmp=m;i<=n;i++){
				if(tmp>=b[i][2]){
					tmp-=b[i][2];
					res1+=b[i][1];
					id.pb(b[i][3]);
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=b[i][2];j--){
					tmax(dp[j],dp[j-b[i][2]]+b[i][1]);
				}
			}
			for(int i=0;i<=m;i++){
				tmax(res2,dp[i]);
				dp[i]=0;
			}
			if(res1==res2){
				ans++;
			}
//			cout<<"\n"<<res1<<" "<<res2;
//			if(res1!=res2){
//			for(int i=1;i<=n;i++){
//				if(s>>(i-1)&1){
//					cout<<"1 ";
//				}else{
//					cout<<"2 ";
//				}
//			}
//			cout<<"\n";
//			for(auto pos:id){
//				cout<<pos<<" ";
//			}cout<<"\n";
//				cout<<"!!";
//			}
//			cout<<"\n\n";
		}
		cout<<ans<<"\n";
	}
}
namespace sub2{
	void solve(){
		sort(a+1,a+1+n);
		int ans=0;
		for(int i=1;i<n;i++){
			if(2*a[i]<=a[n]) continue;
			if(a[i]==a[n]) break;
			int k=0;
			for(int j=1;j<i;j++){
				if(a[j]+a[i]<a[n]){
					k=j;
				}else{
					break;
				}
			}
			ans=(ans+qpow(2,k))%Mod;
//			cout<<i<<" "<<k<<"\n";
		}
		cout<<(qpow(2,n)-ans+Mod)%Mod<<"\n";
	}
}
namespace sub3{
	int fac[N*2],infac[N*2];
	void init(int n){
		fac[0]=infac[0]=1;
		for(int i=1;i<=n;i++){
			fac[i]=(LL)fac[i-1]*i%Mod;
		}
		infac[n]=qpow(fac[n],Mod-2);
		for(int i=n-1;i>=1;i--){
			infac[i]=(LL)infac[i+1]*(i+1)%Mod;
		}
	}
	int C(int n,int m){
		if(n<0||m<0||n<m) return 0;
		return (LL)fac[n]*infac[m]%Mod*infac[n-m]%Mod;
	}
	void solve(){
		init(n*2);
		sort(a+1,a+1+n);
		int ans=0;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[j]==a[i]) continue;
				if(2*a[i]<=a[j]) break;
				int id=0;
				for(int k=1;k<i;k++){
					if(a[k]+a[i]<a[j]){
						id=k;
					}else{
						break;
					}
				}
				int pos=n+1;
				for(int k=n;k>=1;k--){
					if(a[k]>=a[i]*2){
						pos=k;
					}else{
						break;
					}
				}
				for(int k=0;k<=n-pos+1;k++){
					ans=(ans+(LL)C(n-pos+1,k)*C(j-i-1,(m-2)-(k+2*(n-pos+1-k)+(pos-j-1)))%Mod*qpow(2,id)%Mod)%Mod;
//					cout<<i<<" "<<j<<" "<<id<<" "<<k<<":"<<(LL)C(n-pos+1,k)<<" "<<C(j-i-1,(m-2)-(k+2*(n-pos+1-k)+(pos-j-1)))<<" "<<qpow(2,id)<<"\n";
//					cout<<i<<" "<<j<<" "<<id<<" "<<k<<":"<<(LL)C(n-pos+1,k)*C(j-i-1,(m-2)-(k+2*(n-pos+1-k))-(j-i-1))*qpow(2,id)<<"\n";
//					cout<<i<<" "<<j<<" "<<id<<" "<<k<<" "<<(m-2)<<" "<<(k+2*(n-pos+1-k)+(pos-j-1))<<" "<<j-i-1<<":"<<(LL)C(n-pos+1,k)*C(j-i-1,(m-2)-(k+2*(n-pos+1-k)+(pos-j-1)))*qpow(2,id)<<"\n";
				}
			}
		}
		cout<<(qpow(2,n)-ans+Mod)%Mod<<"\n";
	}
}

void clear(){
}
void solve(){
	cin>>n>>m;
//	m=2;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n<=10){
		sub1::solve();
	}else if(m==2){
		sub2::solve();
	}else{
		sub3::solve();
	}
//cout<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) clear(),solve();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302


241951671 241951671 251607302 335678433 483903342
1 1 2 2 2
5 2 1
1 2 1 2 2
3 5 1
2 1 1 2 2
3 5 2
1 2 2 1 2
4 5 1
2 1 2 1 2
4 5 2
1 2 2 2 1
5 1 4
2 1 2 2 1
5 2 4
1 1 1 2 1
5 3 2 1
1 1 2 1 1
5 4 2 1
23
1 3 0 0:1
1 3 0 1:1
1 4 0 0:0
1 4 0 1:1
2 3 0 0:0
2 3 0 1:0
2 4 0 0:1
2 4 0 1:1
3 4 0 0:0
3 5 0 0:0
4 5 0 0:0
27
*/

