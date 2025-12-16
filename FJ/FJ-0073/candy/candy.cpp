#include <bits/stdc++.h>
#define fi first
#define se second
typedef long long ll;
using namespace std;
const int N=1e5+15;
inline int rd(){
    int w=1,r=0;char c=getchar();
    while(!isdigit(c)) (c=='-')&&(w=-1),c=getchar();
    while(isdigit(c)) r=r*10-'0'+c,c=getchar();
    return r*w;
}

int n;
ll m,a[2][N],c[N],ans;
pair<ll,int> tmp[N];

int main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    ans=0;int p=1;
    for(int i=1;i<=n;++i){
        c[i]=0;
        scanf("%lld%lld",&a[0][i],&a[1][i]);
        if(a[0][i]+a[1][i]<a[0][p]+a[1][p]) p=i;
    }
    //cerr<<"*"<<p<<" "<<m<<endl;
    int lst=0;
    for(int i=1;i<=n;++i) tmp[i]={a[0][i],i};
    sort(tmp+1,tmp+1+n);
    for(int i=1;i<=n;++i){
        if(m>=tmp[i].fi && tmp[i].fi*2<=a[0][p]+a[1][p]) m-=tmp[i].fi,++c[lst=tmp[i].se];
    }

    //cerr<<"*"<<m<<endl;
    c[p]+=2*(m/(a[0][p]+a[1][p]));
    m%=(a[0][p]+a[1][p]);
    if(lst && a[0][lst]+m >= a[0][p]+a[1][p]){
        c[p]+=2;
        c[lst]-=1;
        m+=a[0][lst];
        m-=a[0][p]+a[1][p];
    }
    //cerr<<"*m:"<<m<<" min:"<<(a[0][p]+a[1][p])<<endl;
    for(int i=1;i<=n;++i) tmp[i]={a[c[i]&1][i],i};
    sort(tmp+1,tmp+1+n);
    for(int i=1;i<=n;++i){
        if(m>=tmp[i].fi) m-=tmp[i].fi,++c[tmp[i].se];
    }
    for(int i=1;i<=n;++i) ans+=c[i];
    printf("%lld\n",ans);

    return 0;
}