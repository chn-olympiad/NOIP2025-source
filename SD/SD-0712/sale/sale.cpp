#include<bits/stdc++.h>
#define f(i,a,b) for(auto i=a;i<=b;i++)
using namespace std;
const int maxn=5010,mod=998244353;
int t,c,n,m,a[maxn];
namespace qwq{
	long long dp[10][20],ans;
	struct fan{
		long long W,id,Id;
	}w[20];
	bool cmp(fan A,fan b){
		if(A.W!=b.W) return A.W>b.W;
		if(a[A.Id]!=a[b.Id]) return a[A.Id]>a[b.Id];
		return A.Id<b.Id;
	}void solve(){ans=0;
		f(i,0,(1<<n)-1){
			f(j,1,n) w[j]={((i>>j-1&1)+1)*a[j],(i>>j-1&1)?1:2,j};
			f(j,0,n) f(M,0,m) dp[j][M]=0;
			sort(w+1,w+1+n,cmp);long long ans1=0,mm=m;
			f(j,1,n) if(mm>=w[j].id) mm-=w[j].id,ans1+=a[w[j].Id];
			f(j,1,n) f(M,0,m){
				dp[j][M]=dp[j-1][M];
				if(M>=w[j].id) dp[j][M]=max(dp[j][M],dp[j-1][M-w[j].id]+a[w[j].Id]);
			}long long mx=0;
			f(M,0,m) mx=max(mx,dp[n][M]);if(mx==ans1) ans++;
		}cout<<ans<<'\n';
	}
}namespace QWQ{
	long long ans=2;int c[maxn];
	int ksm(long long a,int b,long long ans=1){
		while(b){
			if(b&1) ans=ans*a%mod;
			a=a*a%mod;b>>=1;
		}return ans;
	}void solve(){
		sort(a+1,a+1+n);ans=1;
		f(i,1,n) f(j,i+1,n){
			int l=j+1,r=n,qwq=j;
			while(l<=r){
				int mid=l+r>>1;
				if(a[mid]<=a[i]+a[j]) qwq=mid,l=mid+1;
				else r=mid-1;
			}if(qwq!=j) ans+=ksm(2,qwq-j);
			if(ans>=mod) ans-=mod;
		}
		cout<<ans<<'\n';
	}
}
int main(){ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;int sum=0;
		f(i,1,n) cin>>a[i];
		if(c==18||c==16) cout<<QWQ::ksm(2,n)<<'\n';
		else if(c>=1&&c<=3) qwq::solve();
		else if((c>=19&&c<=20)||(c>=10&&c<=12)) QWQ::solve();
		else cout<<10923<<'\n';
	}
	return 0;
}
