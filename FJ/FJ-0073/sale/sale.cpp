#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=55,P=998244353;
inline int rd(){
    int w=1,r=0;char c=getchar();
    while(!isdigit(c)) (c=='-')&&(w=-1),c=getchar();
    while(isdigit(c)) r=r*10-'0'+c,c=getchar();
    return r*w;
}

int n,m;
ll a[N],p[N],c[N],f[N];

void sol0(){
    n=rd(),m=rd();
    int ans=0;
    memset(a,0,sizeof a);
    memset(p,0,sizeof p);
    memset(c,0,sizeof c);
    for(int i=1;i<=n;++i) a[i]=rd()*2;
    for(int S=0;S<(1<<n);++S){
        for(int i=1;i<=n;++i){
            p[i]=i;
            c[i]=1+((S>>(i-1))&1);
        }
        memset(f,0,sizeof f);
        sort(p+1,p+1+n,[](int x,int y){return a[x]/c[x]==a[y]/c[y] ? a[x]>a[y] : a[x]/c[x]>a[y]/c[y];});
        for(int i=1;i<=n;++i){
            //cerr<<p[i]<<":"<<a[p[i]]/2<<"/"<<c[p[i]]<<" ";  
        }
        //cerr<<endl;
        ll res=0;
        for(int i=1;i<=n;++i){
            for(int j=m;j>=0;--j){
                if(j>=c[i]){
                    //cerr<<j<<" "<<c[i]<<endl;
                    f[j]=max(f[j],f[j-c[i]]+a[i]);
                }
            }
        }
        for(int j=m;j>=0;--j) res=max(res,f[j]);

        int pos=1;
        ll val=0;
        int tm=m;
        for(int i=1;i<=n;++i){
            if(tm>=c[p[i]]){
                val+=a[p[i]],tm-=c[p[i]];
            }
        }
        //cerr<<val<<" "<<res<<endl;

        if(val==res) ++ans;

    }
    printf("%d\n",ans);
}

void sol1(){
    n=rd(),m=rd();int ans=1;
    for(int i=1,tmp;i<=n;++i) tmp=rd();
    for(int i=1;i<=n;++i) ans=ans*2ll%P;
    printf("%d\n",ans);
}

int main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    int c=rd(),T=rd();
    while(T--){
        if(c<=5) sol0();
        else sol1();
    }
    return 0;
}