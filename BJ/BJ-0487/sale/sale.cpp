#include<iostream>
#include<algorithm>
#define pii pair<int,int>
#define fs first
#define sc second
using namespace std;
typedef long long ll;

const int maxn=5e3+5,p=998244353;

int ct,t;
int n,m;
ll a[maxn],b[maxn];
ll c[maxn],d[maxn];
ll e[maxn];
int cc,cd;
ll ans;
ll pw[maxn];

void chk(){
    cc=cd=0;
    for(int i=1;i<=n;i++){
        if(b[i]==1)c[++cc]=a[i];
        else d[++cd]=a[i];
    }
    ll s=0;
    int p1=1,p2=1,sm=m;
    while(sm&&(p1<=cc||p2<=cd)){
        int nw=0;
        if(p1<=cc){
            if(p2<=cd){
                if(c[p1]*2>d[p2])nw=1;
                else nw=2;
            }
            else nw=1;
        }
        else nw=2;
        if(nw==1)sm--,s+=c[p1],p1++;
        else if(nw==2&&sm>=2)sm-=2,s+=d[p2],p2++;
        else p2++;
    }
    for(int i=1;i<=cc;i++)c[i]+=c[i-1];
    for(int i=1;i<=cd;i++)d[i]+=d[i-1];
    ll aa=0;
    for(int i=1;i<=min(cc,m);i++){
        ll sum=c[i]+d[min((m-i)/2,cd)];
        aa=max(aa,sum);
    }
    if(s==aa)ans=(ans+1)%p;
}

void dfs(int x){
    if(x>n){
        chk();
        return;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
}


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw[0]=1;
    for(int i=1;i<=5000;i++)pw[i]=pw[i-1]*2%p;
    cin>>ct>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        if(m==2){
            ans=pw[n-1];
            int mx=0,cc=0;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                if(a[i]>mx)mx=a[i],cc=i;
            }
            int cnt=0;
            for(int i=1;i<=n;i++)
                if(a[i]<mx&&a[i]*2>mx||a[i]*2==mx&&i<cc)cnt++;
            ans+=pw[n-cnt-1];
            ans%=p;
            cout<<ans<<'\n';
            continue;
        }
        bool fl=1;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+1+n,greater<int>());
        for(int i=2;i<=n;i++)if(a[i]!=a[i-1])fl=0;
        if(fl||m==2*n-1){
            cout<<(pw[n]-1+p)%p<<'\n';
            continue;
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
