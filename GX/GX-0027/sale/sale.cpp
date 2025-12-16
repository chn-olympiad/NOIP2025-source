#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+7,P=998244353;
int _,T;
int n,m,a[N],c[N];
map<int,int>mp;
ll fac[N],inv[N],ans,v[N];
struct sss{
    ll w,cst;

    bool operator <(const sss &q){
        return w>q.w;
    }
}s[N];
ll qpow(ll a,int b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%P;
        a=a*a%P;
        b>>=1;
    }
    return res;
}

struct node{
    ll w;
    int id,ty;

    bool operator < (const node &x){
        if(w==x.w) return a[id]>a[x.id];
        return w>x.w;
    }
}p[2*N];

void init(){
    fac[0]=1;
    for(int i=1;i<N;i++) fac[i]=fac[i-1]*i%P;
    inv[N-1]=qpow(fac[N-1],P-2);
    for(int i=N-2;i>=0;i--){
        inv[i]=inv[i+1]*(i+1)%P;
    }
}
ll C(int n,int m){
    if(n<m) return 0;
    return fac[n]*inv[n-m]%P*inv[m]%P;
}
int cnt[2],sum,cc;
/*void solve(){
    mp.clear();
    cin>>n>>m;
    sum=n;
    cnt[0]=cnt[1]=0;
    cc=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];c[i]=0;
        p[++cc].w=a[i];
        p[cc].id=i;
        p[cc].ty=0;
        p[++cc].w=a[i]*2;
        p[cc].id=i;
        p[cc].ty=1;
    }
    sort(p+1,p+1+cc);
    ll ans=0;
    for(int i=1;i<=cc;i++){
        cnt[p[i].ty]++;
        sum-=p[i].ty;
        cout<<sum<<' '<<cnt[0]<<' '<<cnt[1]<<'\n';
        if(p[i].ty==0&&p[i-1].ty==1){
            if(cnt[1]>=m) continue;
            ll O=C(cnt[0]-cnt[1],m-cnt[1]-2)*qpow(2,sum)%P;
            ans=ans+O%P;
        }
    }
    ans=((qpow(2,n)-ans)%P+P)%P;
    cout<<ans<<'\n';
}*/

int check(){
    mp.clear();
    for(int i=1;i<=n;i++){
        if(v[i]==0){
            s[i].w=a[i]*2;
            mp[a[i]]=0;
            s[i].cst=1;
        }
        else{
            s[i].w=a[i];
            s[i].cst=2;
            mp[a[i]]=1;
        }
    }
    sort(s+1,s+1+n);
    for(int i=1;i<=n;i++){
        if(m==2){
            if(s[i].cst==2) return 0;
            ll mm=0,f=0,q=0;
            for(int j=i+1;j<=n;j++){
                if(s[j].cst==2){
                    mm=s[j].w;
                    break;
                }
            }
            for(int j=i;j<=n;j++){
                if(s[j].cst==1){
                    q+=s[j].w/2;
                    if(f==1) break;
                    f=1;
                }
            }
            if(mm>q) return 1;
            else return 0;
        }
        else if(m>=s[i].cst){
            m-=s[i].cst;
        }
    }
    return 0;
}

void dfs(int u){
    if(u>n){
        ans-=check();
        return;
    }
    v[u]=1;
    dfs(u+1);
    v[u]=0;
    dfs(u+1);
}
void solve(){
    mp.clear();
    cin>>n>>m;
    sum=n;
    cnt[0]=cnt[1]=0;
    cc=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];c[i]=0;
        mp[a[i]]=1;
        p[++cc].w=a[i];
        p[cc].id=i;
        p[cc].ty=0;
        p[++cc].w=a[i]*2;
        p[cc].id=i;
        p[cc].ty=1;
    }
    sort(p+1,p+1+cc);
    ans=qpow(2,n);
    /*if(m==2){
        for(int i=1;i<=cc;i++){
            if(p[i].ty==0){
                int j=i-1;
                while(j>=1&&a[p[j].id]<a[p[i].id]){
                    if(mp[a[p[i].id]) ans=((ans-qpow(2,n-i+1))%P+P)%P;
                }
                break;
            }
        }
    }*/

        dfs(1);

    cout<<ans<<'\n';
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    init();
    cin>>_>>T;
    while(T--){
        solve();
    }
    return 0;
}
