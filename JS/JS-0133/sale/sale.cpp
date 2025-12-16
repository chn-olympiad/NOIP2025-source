#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,mod=998244353;
int po(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=ans*a%mod;
        }
        b>>=1;
        a=a*a%mod;
    }
    return ans;
}
struct hbr{
    int idx,a,w;
}h[N];
bool cmp(hbr x,hbr y){
    if(x.a*y.w!=y.a*x.w){
        return x.a*y.w>y.a*x.w;
    }
    if(x.a!=y.a){
        return x.a>y.a;
    }
    return x.idx<y.idx;
}
int fac[N],inv[N];
int C(int n,int m){
    if(m<n||m<0||n<0)return 0;
    return fac[m]*inv[m-n]%mod*inv[n]%mod;
}
int n,m,pp[N],is[N],s[N];
void add(int &x,int y){
    x+=y;
    if(x>=mod)x-=mod;
}
void solve(){
    cin>>n>>m;

    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        is[i]=0;
        h[i*2-1]={i,x,1};
        h[i*2]={i,x,2};
    }
    int sum=0,tmp=0;
    sort(h+1,h+1+2*n,cmp);
    for(int i=1;i<=2*n;i++){
       auto [idx,a,w]=h[i];
    //   cout<<' '<<idx<<' '<<a<<' '<<w<<'\n';
        if(h[i].w==1){
            s[i]=s[i-1]+1;
        }else{
            s[i]=s[i-1];
        }
    }
    for(int i=1;i<=2*n;i++){
        if(h[i].w==2)tmp++;
        is[h[i].idx]=1;
        if(i==2*n||h[i+1].w==2)continue;
        int fl=0,pn,ss=1,mii,now=m-2-tmp;
        for(int j=i+2;j<=2*n;j++){
            //cout<<i<<"!"<<j<<'\n';
            auto [idx,a,w]=h[j];
            if(w==2){
                mii=a-h[i+1].a;
                if(mii<=0)break;
                if(!fl){
                    pn=2*n+1;
                    fl=1;
                    for(int k=j+1;k<=2*n;k++){
                        if(h[k].w==1&&h[k].a<mii){
                            if(pn==2*n+1)pn=k;
                            add(ss,pp[n-s[k]]);
                        }
                    }
                }else{
                    while(pn<=2*n&&(h[pn].w==2||h[pn].w==1&&h[pn].a>=mii)){
                        if(h[pn].w==1){
                            ss+=mod-pp[n-s[pn]];
                            ss%=mod;
                        }
                        pn++;
                    }
                }
                //cout<<' '<<pn<<' '<<ss<<'\n';
               // cout<<','<<now<<' '<<i-tmp-(is[idx]?1:0)<<'\n';
                add(sum,ss*C(now,i-tmp-(is[idx]?1:0))%mod);
                if(idx==h[i+1].idx)continue;
                if(!is[idx])now-=2;
                else now--;
            }
        }
    }
    cout<<(pp[n]-sum+mod)%mod<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    n=5000;
    fac[0]=inv[0]=1;
    for(int i=1;i<=2*n;i++){
        fac[i]=fac[i-1]*i%mod;
    }
    inv[2*n]=po(fac[2*n],mod-2);
    for(int i=2*n-1;i>=1;i--){
        inv[i]=inv[i+1]*(i+1)%mod;
    }
    pp[0]=1;
    for(int i=1;i<=n;i++){
        pp[i]=pp[i-1]*2%mod;
    }
    while(T--){
        solve();
    }
    return 0;
}
