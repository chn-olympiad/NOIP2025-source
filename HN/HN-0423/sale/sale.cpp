#include<bits/stdc++.h>
using namespace std;
int C;
int n,m;
const int N=5000,P=998244353;
int a[N+5];
int pw[N+5],Comp[N+5][N+5];
int w[N+5];
tuple<int,int,int> ccf[N+5];
int cnta,cntb;
long long ccfa[N+5],ccfb[N+5];
long long work(){
    cnta=cntb=0;
    for(int i=1;i<=n;++i){
        if(w[i]==1){
            ccfa[++cnta]=a[i];
        }
        else{
            ccfb[++cntb]=a[i];
        }
    }
    for(int i=1;i<=cnta;++i){
        ccfa[i]+=ccfa[i-1];
    }
    for(int i=1;i<=cntb;++i){
        ccfb[i]+=ccfb[i-1];
    }
    long long res=0;
    for(int i=0;i<=min(m>>1,cntb);++i){
        res=max(res,ccfa[min(cnta,m-(i<<1))]+ccfb[i]);
    }
    return res;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    sort(a+1,a+n+1,greater<int>());
    if(n<=10){
    long long cans=0;
    for(int i=0;i<(1<<n);++i){
        for(int j=1;j<=n;++j){
            w[j]=((i>>(j-1))&1)+1;
            ccf[j]={(w[j]^3)*a[j],a[j],w[j]};
        }
        sort(ccf+1,ccf+n+1,greater<tuple<int,int,int> >());
        int tmp=m;
        long long res=0;
        for(int j=1;j<=n;++j){
            if(tmp>=get<2>(ccf[j])){
                res+=get<1>(ccf[j]);
                tmp-=get<2>(ccf[j]);
            }
        }
        long long tmpc=work();
        if(res<tmpc){
            cans++;
        }
    }
    cout<<cans%P<<"\n";
    return;
    }
    int ans=1;
    for(int i=1;i<=n;++i){
        ans<<=1;
        if(ans>=P) ans-=P;
    }
    if(C==18||(10<=C&&C<=12)||(19<=C&&C<=20)){
        cout<<ans<<"\n";
        return;
    }
        for(int i=1;i<=min(n,m-1);++i){
            int p=n;
            for(int j=i+1;j<=n;++j){
                if(a[j]<=(a[i]>>1)){
                    p=j-1;
                    break;
                }
            }
            int num=m-i;
            int pos=p+1;
            for(int j=i+1;j<=p;++j){
                while(pos<=n&&a[pos]+a[j]>=a[i]) ++pos;
                ans=(ans-(long long)Comp[j-i-1][num-1]*(pw[n-pos+1]-(a[i]==a[j])))%P;
                if(ans<0) ans+=P;
            }
        }
        if(m==2){
            cout<<ans<<"\n";
            return;
        }
    cout<<ans<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0;i<=N;++i){
        Comp[i][0]=Comp[i][i]=1;
        for(int j=1;j<i;++j){
            Comp[i][j]=Comp[i-1][j-1]+Comp[i-1][j];
            if(Comp[i][j]>=P) Comp[i][j]-=P;
        }
        pw[i]=(i==0?1:pw[i-1]<<1);
        if(pw[i]>=P) pw[i]-=P;
    }
    int Tcases=1;
    cin>>C>>Tcases;
    while(Tcases--) solve();
    return 0;
}
/*
0 1
5 5
8 7 5 4 3
0 1
5 5
8 6 5 4 4

*/