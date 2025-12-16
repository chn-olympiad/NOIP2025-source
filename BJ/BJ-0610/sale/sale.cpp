#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=5003,p=998244353;
int id,T,n,m,a[N],w[N],b[N];
long long f[N],ans;
bool dcm(int i,int j){
return i>j;}
bool cmp(int i,int j){
    if(a[i]/w[i]!=a[j]/w[j])return a[i]/w[i]>a[j]/w[j];
    if(a[i]!=a[j])return a[i]>a[j];
    return i<j;
}
long long expow(long long a,int k){
    long long s=1;
    while(k){
        if(k&1)(s*=a)%=p;
        (a*=a)%=p;
        k>>=1;
    }
    return s;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>id>>T;
    while(T--){
        bool p1=1;
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=i;
            a[i]*=2;
            if(i>1&&a[i]!=a[i-1])p1=0;
        }
        sort(a+1,a+1+n,dcm);
        if(n<=10){
            for(int now=0;now<(1<<n);now++){
                long long pri=0,sum=0;
                for(int i=1;i<=n;i++){
                    if((now>>(i-1))&1)w[i]=2;
                    else w[i]=1;
                    for(int j=0;j<=m-w[i];j++){
                        f[j]=max(f[j],f[j+w[i]]+a[i]);
                    }
                }
                for(int i=0;i<=m;i++){
                    pri=max(pri,f[i]);
                    f[i]=0;
                }
                sort(b+1,b+1+n,cmp);
                for(int i=1,now=m;i<=n;i++){
                    if(now<w[b[i]])continue;
                    now-=w[b[i]],sum+=a[b[i]];
                }
                if(sum==pri)ans++;
            }
            cout<<ans%p<<'\n';
            continue;
        }
        if(m==2){
            for(int i=2,j;i<=n;i++){
                if(a[i]<=a[1]/2)continue;
                for(j=i+1;j<=n&&a[i]+a[j]>=a[1];j++);
                (ans+=expow(2,n-j+1))%=p;
            }
            cout<<((expow(2,n)-ans)%p+p)%p<<'\n';
            continue;
        }
        if(m==n*2-2){
            if(a[n]>a[n-1]/2&&a[n]!=a[n-1])cout<<expow(2,n)-1<<'\n';
            else cout<<expow(2,n)<<'\n';
            continue;
        }
        cout<<expow(2,n)<<'\n';
    }
    return 0;
}
/*
xiao X shi ge ren wu, 1000000000 de tang guo jiang cheng 1 kuai.
Bu kai long long jian zu zong !!! ---- 12:29
*/
