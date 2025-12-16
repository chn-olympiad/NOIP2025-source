#include<iostream>
#include<algorithm>
#include<cstring>
#include<vector>
#include<map>

#define ll long long

using namespace std;

const int N=5010,mod=998244353;

int n,m;

int c,t,a[N];

ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1){
			res=(res*a)%mod;
		}
		b=b>>1;
		a=(a*a)%mod;
	}
	return (res+mod)%mod;
}

ll fac[N<<1],infac[N<<1],ans=0;

ll C(int n,int m){
	if(m==0) return 1ll;
	return (fac[n]*infac[m]%mod*infac[n-m]%mod)%mod;
}

struct Nn{
	int bh,x;
};

bool cmp(int x,int y){
	return x>y;
}

bool cmp2(Nn x,Nn y){
	if(x.x==y.x&&a[x.bh]==a[y.bh]) return x.bh<y.bh;
	else if(x.x==y.x) return a[x.bh]>a[y.bh];
	else return x.x>y.x;
}

int dj[N];

void dfs(int k){
	if(k==n+1){
		Nn w[15];
		for(int i=1;i<=n;i++){
			w[i]={i,a[i]/dj[i]};
//			cout<<dj[i]<<" "<<w[i].x<<"\n";
		}
		sort(w+1,w+1+n,cmp2);
		int mm=m;
		ll sum1=0,sum2=0;
		for(int i=1;i<=n;i++){
			if(mm-dj[w[i].bh]>=0){
				mm-=dj[w[i].bh];
				sum1+=a[w[i].bh];
			}
		}
		ll dp[30]={};
		for(int i=0;i<=25;i++) dp[i]=-0x3f3f3f3f3f3f3f3f;
		dp[0]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=dj[i];j--){
				dp[j]=max(dp[j],dp[j-dj[i]]+a[i]);
			}
		}
		for(int i=0;i<=m;i++) sum2=max(sum2,dp[i]);
		if(sum1==sum2) ans++;
//		cout<<sum1<<" "<<sum2<<"\n";
		return ;
	}
	dj[k]=1;
	dfs(k+1);
	dj[k]=2;
	dfs(k+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	fac[0]=1;
	for(ll i=1;i<=N*2-10;i++){
		fac[i]=fac[i-1]*1ll*i%mod;
		fac[i]%=mod;
		infac[i]=ksm(fac[i],mod-2);
	}
	
	while(t--){
		ans=0;
		cin>>n>>m;
		map<int,int> mp;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(a[i]!=a[i-1]){
				mp[a[i]]=0;
			}
			mp[a[i]]++;
		}
		if(c==18){
			if(n>=m) cout<<C(n,n-m)*ksm(2,n-m)%mod<<"\n";
			else{
				cout<<C(n,m-n)<<"\n";
			}
			continue;
		}
		if(m==2*n-1){
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		if(n>300&&m==2*n-2){
			Nn w[N];
			int mmi=0x3f3f3f3f;
			ll mi=0x3f3f3f3f3f3f3f3f,mi2=0x3f3f3f3f3f3f3f3f,id1,id2;
			for(int i=1;i<=n;i++){
				w[i]={i,a[i]/2};
				mmi=min(mmi,a[i]);
				if(mi>w[i].x||(mi==w[i].x&&a[id1]>a[i])){
					mi2=mi;
					id2=id1;
					mi=w[i].x;
					id1=i;
				}else if(mi2>w[i].x||(mi2==w[i].x&&a[id2]>a[i])){
					id2=i;
					mi2=w[i].x;
				}
			}
			ll ans=ksm(2,n);
			if(a[id1]>mi2&&a[id2]>mmi) ans--;
			cout<<(ans+mod)%mod<<"\n";
			continue;
		}
//		if(m==2){
//			if(mp[a[1]]>1){
//				cout<<C(mp[a[1]],2)*ksm(2,n-2)%mod<<"\n";
//			}else if(mp[a[2]]>1){
//				cout<<C(mp[a[2]],1)*ksm(2,n-2)%mod<<"\n";
//			}else{
//				cout<<ksm(2,n-2)<<"\n";
//			}
//			cout<<mp[a[1]]<<" "<<mp[a[2]]<<"\n";
//			continue;
//		}
		dfs(1);
		cout<<ans<<"\n"; 
	}
	
	return 0;
}


