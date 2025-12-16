#include<bits/stdc++.h>
#define N 5005
#define int long long
#define ll long long
#define mod 998244353
#define ld
using namespace std;
int n,m;
pair<int,int>p[N];
ll fac[N*2],invfac[N*2],Ans,b2[N*2];
inline bool cmp(pair<int,int>x,pair<int,int>y){
    if(x.first==y.first){
        return x.second>y.second;
    }return x.first<y.first;
}
inline ll getC(int x,int y){
    if(x<y||x<0||y<0){
        return 0;
    }return fac[x]*invfac[y]%mod*invfac[x-y]%mod;
}
inline void solve(){
    cin>>n>>m;Ans=0;
    for(int i=1;i<=n;i++){
        cin>>p[i].first;p[i].second=i;
    }
    sort(p+1,p+1+n,cmp);
    // for(int i=1;i<=n;i++){
    //     cout<<p[i].first<<' '<<p[i].second<<endl;
    // }
    for(int i=1;i<=n;i++){
        int l1=0,val=0,val2=n-1,l2=1;
        for(int j=i+1;j<=n;j++){
        	if(p[i].first*2>p[j].first){
        		int valj=1;
                if(p[i].first==p[j].first){
                    valj=0;
                }
                while(l1+1<i&&p[l1+1].first+p[i].first<p[j].first){
                    l1++;(val+=b2[l1-1])%=mod;
                }
        		(valj+=val)%=mod;
				int op2=0,op1=max(0ll,n-i-1);
                while(l2+1<=n&&(p[j].first>p[l2+1].first||(p[j].first==p[l2+1].first&&p[j].second<p[l2+1].second))){
                    val2--;l2++;
                }
                op2=val2-1;
                op1-=op2;
                // cout<<i<<" "<<j<<' '<<op2<<" "<<val2<<endl;
				(Ans+=(valj*getC(op2+op1,m-2-op2)%mod))%=mod;
			}
		}
    }cout<<(b2[n]-Ans+mod)%mod<<endl;
}
inline ll fastpow(ll a,ll b){
    ll ret=1;
    while(b){
        if(b&1){
            (ret*=a)%=mod;
        }(a*=a)%=mod;b>>=1;
    }return ret;
}
inline void init(){
    fac[0]=invfac[0]=b2[0]=1;
    for(int i=1;i<N*2;i++){
        fac[i]=1ll*fac[i-1]*i%mod;
        invfac[i]=fastpow(fac[i],mod-2);
    }
    for(int i=1;i<N*2;i++){
    	b2[i]=b2[i-1]*2%mod;
	}
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int C,T;cin>>C>>T;
    init();
    while(T--){
        solve();
    }
}
/*
1627104 4
222404964 5
244638229 2
246265333 1
387883731 3
*/
