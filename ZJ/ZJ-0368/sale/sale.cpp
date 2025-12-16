#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5,M=1e4+5,mod=998244353;
typedef long long ll;
int c,T;
int n,m,a[N],w[N],dp[M];
ll f[N][N],C[N][N],ans=0;
void init(int n){
    C[0][0]=1;
    for(int i=1;i<=n;++i) C[0][i]=1;
    for(int i=1;i<=n;++i)
        for(int j=i;j<=n;++j)
            C[i][j]=(C[i-1][j-1]+C[i][j-1])%mod;
}
bool cmp(int x,int y){
    return x>y;
}
ll qpow(ll x,int y){
    ll ret=1;
    if(y<0) return 1;
    while(y){
        if(y&1) ret=ret*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ret;
}
int binary_search(int l,int r,int x){
	if(l>r) return n+1;
    int mid;
    while(l<r){
        mid=(l+r)>>1;
        if(a[mid]<=x) r=mid;
        else l=mid+1;
    }
    return l;
}
queue<int> q1,q2;
void dfs(int x){
	if(x==n+1){
		ll ans=0;
		for(int i=1;i<=n;++i) if(w[i]==1) q1.push(a[i]);
		for(int i=1;i<=n;++i) if(w[i]==2) q2.push(a[i]);
		for(int i=1;i<=n;++i)
			for(int j=m;j>=w[i];--j)
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		int sum=m;
		ll val=0;
		while(sum&&(!q1.empty()||!q2.empty())){
			if(sum==1&&q1.empty()) break;
		 	if(!q2.empty()&&sum>=2&&q2.front()/2>=q1.front()){
		 		val+=q2.front();
		 		q2.pop();
		 		sum-=2;
			 }else{
			 	val+=q1.front();
			 	q1.pop();
			 	sum-=1;
			 }
		}
		if(val==dp[m]) ans++;
		return;
	}
	for(int i=1;i<=2;++i){
		w[x]=i;
		dfs(x+1);
	}
}
int main(){
     freopen("sale.in","r",stdin);
     freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    init(N-5);
    cin>>c>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;++i)
            cin>>a[i];
        sort(a+1,a+n+1,cmp);
        // for(int i=1;i<=n;++i) f[0][i]=1;
        for(int i=1;i<=n;++i){
            ll sum=0;
            if(m<i) break;
            if(2*(i-1)<m-2) continue;
            int r=binary_search(i+1,n+1,a[i]/2+1);
//            cout<<r<<'\n';
            if(r>n) continue;
            for(int j=i+1;j<=r;++j){
                int k=binary_search(j+1,n+1,a[i]-a[j]-1);
//                if(k==n+1) continue;
//				cout<<j<<' '<<k<<'\n';
                if(k<=j) k=j+1;
                sum=(sum+qpow(2,n-k+1)-1)%mod;
            }
            sum+=1;
            (ans+=1ll*sum*C[i-1][m-i-1])%=mod;
            // for(int j=0;j<i;++j) sum=(sum+f[j][i])%mod;
            // for(int j=i+1;j<=n+1;++j){
                // if(j==i+1){
                //     if(a[i]>=2*a[i+2]||a[j]>=2*a[i+3]) continue;
                    
                // }else if(j==i+2){

                // }else if(j==n+1){
                //     if(j<n)
                // }else f[i][j]=1ll*(a[i]<2*a[i+1]&&a[j]<2*a[i+2]&&a[i+1]+a[i+2]<a[i])*sum%mod;
            // }
        }
        ans=(mod+qpow(2,n)-ans)%mod;
//		dfs(1);	
        cout<<ans<<'\n';
    }
    
        
    

    return 0;
}