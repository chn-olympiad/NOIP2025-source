#include<bits/stdc++.h>
using namespace std;
const int N=4e5+50;
const int mod=998244353;
#define int long long 
typedef long long ll;
int c,T=1;
int n,m,k,maxi;
int a[N],r[N];
ll ans=1,p2[N];
struct Data{
    ll a,w,i;
}b[N];
bool cmp1(int x,int y){
    return x>y;
}
bool cmp2(Data x,Data y){
    return (x.a*y.w!=y.a*x.w)?(x.a*y.w>y.a*x.w):(x.a!=y.a?x.a>y.a:x.i<y.i);
}
inline int add(int x,int y){
    return x+y<mod?x+y:x-mod+y;
}
namespace m_2{
    void solve(){
        for(int i=1;i<=n+n;i++){
            if(b[i].w==2){
                for(int j=i-1,k=i+1;j>1;j--){
                    while((b[k].w==2||b[k].a+b[j].a>b[i].a)&&k<=n+n){
                        // cerr<<b[k].a<<" "<<b[j].a<<" "<<b[i].a<<"!\n";
                        ++k;
                    }
                    if(k>n+n)return ;
                    // if(k>n+n)ans=add(ans,1);
                    // else 
                    ans=add(ans,p2[n-b[k].i+1]);
                    // cerr<<i<<" "<<j<<" "<<k<<" "<<ans<<'\n';
                }
                return ;
            }
        }
    }
}
namespace B{
    // for(int i=1;i<=n;i++){
        
    // }
}
namespace sub1_5{
    int w[N],sta[N];
    void getans(){
        ll res=0,sum=0;
        int M=m;
        for(int i=1;i<=n+n;i++){
            if(w[b[i].i]!=b[i].w)continue;
            if(M>=b[i].w)M-=b[i].w,sum+=b[i].a;
        }
        M=m;
        ll tmp1=0,f=0,cnt=0;
        for(int i=1;i<=n+n;++i){
            if(w[b[i].i]!=b[i].w)continue;
            if(b[i].w==1){
                if(M%2)res+=b[i].a,--M;
                else if(f==0)tmp1+=b[i].a,f=1;
                else sta[++cnt]=tmp1+b[i].a,tmp1=f=0;
            }else{
                sta[++cnt]=b[i].a;
            }
        }
        sort(sta+1,sta+1+cnt);
        for(int i=cnt;i>=1;--i)if(M>=2)M-=2,res+=sta[i];
        // for(int i=1;i<=n;i++){
        //     cerr<<w[i]<<" ";
        // }cerr<<"\n";
        // cerr<<sum<<" "<<res<<"\n";
        if(res>sum){
            // cerr<<"!\n";
            ++ans;
        }
    }
    void dfs(int k){
        if(k==n+1){
            getans();
            return ;
        }
        w[k]=1;dfs(k+1);
        w[k]=2;dfs(k+1);
    }
}
namespace sub17{
    void solve(){
        for(int i=1;i<=n+n;i++){
            if(b[i].w==1){
                if(b[i].a<b[n+n].a)++ans;
            }
            if(b[i].w==2){

            }
        }
    }
} 
void solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+1+n,cmp1);
    for(int i=1;i<=n;i++){
        b[i].a=a[i],b[i].w=1,b[i].i=i;
        b[i+n].a=a[i],b[i+n].w=2,b[i+n].i=i;
    }
    sort(b+1,b+1+n+n,cmp2);
    if(c==18||c==16)ans=p2[n];
    else if(c<=5)sub1_5::dfs(1);
    else if(c==17)sub17::solve();
    cout<<(p2[n]-ans+mod)%mod<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    p2[0]=1;
    for(int i=1;i<=5000;i++)p2[i]=add(p2[i-1],p2[i-1]);
    while(T--){
        solve();
    }
    return 0;
}