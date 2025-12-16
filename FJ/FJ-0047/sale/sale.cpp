#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll read(){
    ll x=0,f=1;char ch=getchar_unlocked();
    while(ch<'0'||'9'<ch){ch=getchar_unlocked();if(ch=='-')f=-1;}
    while('0'<=ch&&ch<='9'){x=x*10+ch-'0';ch=getchar_unlocked();}
    return f*x;
}

const ll N = 1e5+5;
const ll mod = 998244353;
ll Cid,n,m,cm,ans;
ll a[N],ts,ns;
struct Node{ll a,w,id;}b[N];vector<ll>vec[5];
bool cmp(Node a,Node b){
    if(a.a*b.w==b.a*a.w&&a.a==b.a)return a.id<b.id;
    else if(a.a*b.w==b.a*a.w)return a.a>b.a;
    return a.a*b.w>b.a*a.w;
}
bool ccmp(ll a,ll b){return a>b;}
void cmax(ll&x,ll y){if(x<y)x=y;}

ll qpow(ll a,ll b){
    ll ans=1;while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;b>>=1;
    }return ans;
}

void solve(){
    n=read(),m=read();ans=0;
    for(int i=1;i<=n;i++)a[i]=read();
    if(Cid==18||Cid==16){
        printf("%lld\n",qpow(2,n));
        return;
    }
    if((7<=Cid&&Cid<=9)||(14<=Cid&&Cid<=15)){
        sort(a+1,a+1+n,ccmp);ans=0;
        for(int i=2,j=2;i<=n&&j<=n;i++,j=max(i,j)){
            if(a[i]*2>a[1]){
                while(a[i]+a[j]>a[1]&&j<=n)j++;
                ans+=qpow(2,n-j+1);ans%=mod;
            }else break;
        }
        ans=(qpow(2,n)-ans)%mod;
        ans=(ans+mod)%mod;printf("%lld\n",ans);
        return;
    }
    for(ll s=0;s<(1<<n);s++){
        // cerr<<"!\n";
        vec[1].clear(),vec[2].clear();
        for(int i=1;i<=n;i++){
            b[i].a=a[i];b[i].id=i;
            b[i].w=((s>>(i-1))&1)+1;
            vec[b[i].w].emplace_back(b[i].a);
        }ts=0,ns=0;cm=m;
        sort(vec[1].begin(),vec[1].end(),ccmp);
        sort(vec[2].begin(),vec[2].end(),ccmp);
        sort(b+1,b+1+n,cmp);ll s2=0;
        for(int i=1;i<vec[1].size();i++)vec[1][i]+=vec[1][i-1];
        if(vec[1].size()){if(cm>vec[1].size())ts=vec[1].back();else ts=vec[1][cm-1];}
        else ts=0;
        // for(int x:vec[1])cerr<<x<<" ";cerr<<endl;
        // for(int x:vec[2])cerr<<x<<" ";cerr<<endl;
        for(int i=0;i<vec[2].size();i++){
            if(cm<2)break;cm-=2,s2+=vec[2][i];
            if(vec[1].size()){
                if(cm>vec[1].size())cmax(ts,vec[1].back()+s2);
                else if(cm>0)cmax(ts,vec[1][cm-1]+s2);else cmax(ts,s2);
            }else cmax(ts,s2);;
        }cm=m;
        for(int i=1;i<=n;i++){
            if(cm>=b[i].w){
                cm-=b[i].w;ns+=b[i].a;
            }
        }
        // cerr<<ns<<" "<<ts<<" "<<s<<endl;
        if(ns==ts)ans=(ans+1)%mod;
    }printf("%lld\n",ans);
}

int main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    Cid=read();int T=read();while(T--)solve();
    return 0;
}