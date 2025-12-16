#include<iostream>
#include<cstdio>
#include<algorithm>
#define pii pair<int,int>
#define fr first
#define se second
#define ll long long
using namespace std;

const int MAXN=5e3+10,mod=998244353;

int qp(int a,int b){int r=1;while(b){b&1?r=1ll*r*a%mod:1;b>>=1,a=1ll*a*a%mod;}return r;}
int inv(int x){return qp(x,mod-2);}

int fac[MAXN],ifac[MAXN],pw[MAXN];

int C(int n,int m){if(n<0||m<0||m>n) return 0;return 1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod;}

void init(){
    pw[0]=1;for(int i=1;i<MAXN;i++) pw[i]=(pw[i-1]<<1)%mod;
    fac[0]=1;for(int i=1;i<MAXN;i++) fac[i]=1ll*fac[i-1]*i%mod;
    ifac[MAXN-1]=inv(fac[MAXN-1]);for(int i=MAXN-1;i;i--) ifac[i-1]=1ll*ifac[i]*i%mod;
}

int n,m,ans,s[MAXN];
pii a[MAXN],v[MAXN];

bool cmp(pii x,pii y){return x>y;}

void mian(){
    ans=0;
    cin>>n>>m;for(int i=1;i<=n;i++) cin>>a[i].fr,a[i].fr<<=1,a[i].se=n-i+1;
    if(m<=1){cout<<pw[n]<<endl;return;}
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++) s[i]=pw[n-i],v[i]=a[i],v[i].fr>>=1;
    s[n+1]=1;for(int i=n;i;i--) s[i]+=s[i+1];
    for(int i=1,num=0;i<=n;i++){
        while(num+1<=n&&v[num+1]>v[i]) num++;
        for(int j=i+1,q=n+1;j<=n;j++){
            if(q>1) while(a[q-1].fr+a[j].fr<a[i].fr&&q-1>j&&a[q-1]<v[i]) q--;
            q=max(q,j+1);
            if(v[i]>a[j]) break;
            int num1=num,num2=j-i-1;
            int res=m-1-num1-1,cnt=num2+num1;
            if(a[q].fr+a[j].fr<a[i].fr) ans=(ans+1ll*C(cnt,res)*s[q])%mod;
        }
    }
    cout<<(pw[n]-ans+mod)%mod<<endl;
    return;
}

int main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    init();
    int t;cin>>t>>t;while(t--) mian();
    return 0;
}