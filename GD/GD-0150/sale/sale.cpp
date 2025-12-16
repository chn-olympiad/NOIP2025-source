#include<bits/stdc++.h>
using namespace std;
const int N=5e3+7;
int id,T,n,m;
using ll=long long;
constexpr ll mod=998244353;
ll a[N],C[N][N],pw2[N],ans;
inline ll Com(int a,int b){if(a<0||b<0)return 0;return C[a][b];}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)
        cin>>a[i];
    sort(a+1,a+n+1,greater<ll>());
    ans=0;
    for(int i=1;i<=n;++i){
        int p1=upper_bound(a+1,a+n+1,2*a[i],greater<ll>())-a-1,p2,p=0;
        for(int j=i;j<=n;++j){
            ll s=((j==i)?(a[i]):(a[i]+a[j]));
            if(j==i)
                p2=lower_bound(a+1,a+n+1,s,greater<ll>())-a-1;
            else{
                while(a[p+1]>s) ++p;
                p2=p;
            }
            int mid=p2-p1;
            if(mid<=0) continue;
            for(int l=1;l<=mid;++l){
                ll sum=0;
                for(int k=0;k<=mid-l;++k)
                    sum=(sum+Com(i-1-mid,(m-mid-l-p1)+(mid-l)-k)*Com(mid,k))%mod;
                if(j!=i)
                    sum=sum*pw2[n-j]%mod;
                ans=(ans+sum)%mod;
            }
        }
    }
    ans=(pw2[n]-ans+mod)%mod;
    cout<<ans<<endl;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw2[0]=1;
    for(int i=1;i<N;++i)
        pw2[i]=pw2[i-1]*2%mod;
    for(int i=0;i<N;++i){
        C[i][0]=1;
        for(int j=1;j<=i;++j)
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    }
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>id>>T;
    while(T--) solve();
    return 0;
}