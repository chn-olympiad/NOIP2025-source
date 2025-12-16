#include<bits/stdc++.h>
#define int long long
#define inl inline
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fp(s) string sssss=s;freopen((sssss+".in").c_str(),"r",stdin);freopen((sssss+".out").c_str(),"w",stdout);
#define INF 1e16
#define rep(i,x,y) for(int i=x;i<=(y);++i)
#define per(i,x,y) for(int i=x;i>=(y);--i)
using namespace std;
const int N=5e3+5,MOD=998244353;
int a[N],pw[N],w[N],n,m,idx[N],binom[N][N],nxt[N],f[N<<1];
inl int calc(){
	rep(i,1,n) idx[i]=i;
	sort(idx+1,idx+n+1,[&](int x,int y){
		if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
		return a[x]>a[y];
	});
	int p=m,ans=0;
	rep(i,1,n)
		if(p>=w[idx[i]]){
			p-=w[idx[i]];
			ans+=a[idx[i]];
		}
	return ans;
}
inl int calc2(){
	rep(i,0,m) f[i]=0;
	rep(i,1,n)
		per(j,m,w[i]) f[j]=max(f[j],f[j-w[i]]+a[i]);
	return f[m];
}
inl void solve(){
	bool flag=1,flag2=1;
	int ans=0;
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];
	nxt[n]=n;
	per(i,n-1,1)
		if(a[i]!=a[i+1]) nxt[i]=i;
		else nxt[i]=nxt[i+1];
	sort(a+1,a+n+1,greater<int>());
	rep(i,2,n) flag&=a[i]==a[i-1];
	rep(i,1,n) flag2&=a[i]>5e8;
	if(m==1||m==(n<<1)-1||flag){
		cout<<pw[n]<<endl;
		return;
	}
	if(m==2){
		int ans=0;
		rep(i,2,n)
			rep(j,i+1,n)
				if(a[i]<<1>a[1]&&a[1]>a[i]+a[j]) (ans+=pw[n-j])%=MOD;
		rep(i,2,n)
			if(a[i]<<1>a[1]&&a[i]!=a[1]) (++ans)%=MOD;
		cout<<(pw[n]+MOD-ans)%MOD<<endl;
		return;
	}
	if(m==(n<<1)-2){
		int ans=0,ttsum=0;
		rep(i,1,n) ttsum+=a[i];
		rep(i,1,n){
			rep(j,1,n)
				if(i!=j) w[j]=2;
				else w[j]=1;
			int sum=calc(); 
			if(sum!=ttsum-a[n]) ++ans;
		}
		cout<<(pw[n]+MOD-ans)%MOD<<endl;
		return;
	}
	if(flag2){
		int ans=1;
		rep(len,1,n)
			if(m<=len||!(m-len&1)) (ans+=binom[n][len])%=MOD;
			else rep(i,len,n)
				if(nxt[i]-len>=m-len+1>>1) (ans+=binom[i-1][len-1])%=MOD;
		cout<<ans<<endl;
		return;
	}
	rep(i,0,(1ll<<n)-1){
		rep(j,1,n)
			if(i>>j-1&1) w[j]=2;
			else w[j]=1;
		ans+=calc()==calc2();
	}
	cout<<ans<<endl;
}
signed main(){
	fp("sale");
	fst;
	int myddx,t;
	cin>>myddx>>t;
	pw[0]=1;
	rep(i,1,5e3) pw[i]=(pw[i-1]<<1)%MOD;
	rep(i,0,5e3)
		rep(j,0,i)
			if(!j) binom[i][j]=1;
			else binom[i][j]=(binom[i-1][j-1]+binom[i-1][j])%MOD;
	while(t--) solve();
	return 0;
} 
/*
0 1
5 4
999999999 999999998 999999997 999999996 999999995
*/
