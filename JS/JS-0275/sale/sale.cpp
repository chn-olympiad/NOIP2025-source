#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int mod=998244353;
int ksm(int y){
    int x=2,ret=1;
    while(y){
        if(y&1)(ret*=x)%=mod;
        (x*=x)%=mod,y>>=1;
    }
    return ret;
}
int opt,T,n,m,a[5001],pp,f[5001],ma,s,p[5001],ans;
void js(int x,int s,int mm){
    if(x>n||mm<1){ma=max(ma,s);return;}
    if(mm>=f[x])js(x+1,s+a[x],mm-f[x]);
    js(x+1,s,mm);
}
bool c1(int x,int y){
    double p1=a[x]*1.0/f[x],p2=a[y]*1.0/f[y];
    if(p1==p2){
        if(a[x]==a[y])return x<y;
        return a[x]>a[y];
    }
    return p1>p2;
}
void dfs(int x){
    if(x>n){
        ma=s=0;
        js(1,0,m);
        for(int i=1;i<=n;i++)p[i]=i;
        sort(p+1,p+n+1,c1);
        for(int i=1,t=m;i<=n&&t;i++)
            if(t>=f[p[i]])s+=a[p[i]],t-=f[p[i]];
        (ans+=(ma==s))%=mod;
        return;
    }
    f[x]=1;dfs(x+1);
    f[x]=2;dfs(x+1);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    cin>>opt>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(opt==18||m==2*n-1||n<2){cout<<ksm(n)<<'\n';continue;}
        ans=0;
        sort(a+1,a+n+1);
        if(m==2*n-2){cout<<ksm(n)-(a[2]<a[1]*2&&a[1]!=a[2])<<'\n';continue;}
        if(n<11){dfs(1),cout<<ans<<'\n';continue;}
        if(m==2){
            if(a[n]>=a[n-1]*2){cout<<ksm(n)<<'\n';continue;}
            pp=upper_bound(a+1,a+n,a[n]/2)-a;
            ans=(ksm(n-1)+ksm(pp-1))%mod;
            for(int i=n-1;i&&a[i]>a[n]/2;i--){
                pp=upper_bound(a+1,a+n+1,a[n]-a[i])-a-1;
                if(a[pp]+a[i]<a[n])pp++;
                if(i==pp)break;
                (ans+=(ksm(i)-ksm(pp-1))%mod+mod)%=mod;
            }
            cout<<ans<<'\n';
            continue;
        }
        dfs(1);
        cout<<ans<<'\n';
    }
	return 0;
}
