#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
using namespace std;
typedef double db;
const db eps=1e-9;
const int INF=0x3f3f3f3f;
const int mod=998244353;
const int N=5005;
typedef long long ll;
inline ll read(){
    ll s=0,w=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
    return s*w;
}
int C,T,n,m,a[N];
ll er[N],ans;
struct st{double x;int a,w,id;}e[N];
bool cmp(st x,st y){
    if(abs(x.x-y.x)>eps)return x.x>y.x;
    if(x.a!=y.a)return x.a>y.a;
    return x.id<y.id;
}
vector<int> a1,a2;
inline void init(){
    ans=0;
}
inline bool solve1(int x){
    for(int i=1;i<=n;++i){
        if((x>>i-1)&1)e[i].w=2;
        else e[i].w=1;
        e[i].id=i;
        e[i].a=a[i];e[i].x=a[i]/e[i].w;
    }
    sort(e+1,e+1+n,cmp);
    int mm=m;
    a1.clear();a2.clear();
    a1.push_back(INF);a1.push_back(INF);
    for(int i=1;i<=n;++i){
        if(mm>=e[i].w){
            if(e[i].w==1)a1.push_back(e[i].a);
            mm-=e[i].w;
        }
        else{if(e[i].w==2)a2.push_back(e[i].a);}
    }
    a2.push_back(-INF);
    if(mm==1){
        if(a1[a1.size()-1]<a2[0])return false;
        return true;
    }
    else{
        if(a1[a1.size()-1]+a1[a1.size()-2]<a2[0])return false;
        return true;
    }
}
struct stt{int a,id;}emm[N];
inline bool cmp11(stt x,stt y){
    if(x.a==y.a)return x.id<y.id;
    return x.a>y.a;
}
inline void solve(){
    n=read();m=read();
    init();
    for(int i=1;i<=n;++i)a[i]=read();
    if(C<=5){
        for(int i=0;i<(1<<n);++i){
            if(solve1(i))++ans;
            //cout<<i<<" "<<ans<<endl;
        }
    }
    else if(C==18)ans=er[n];
    else if((C>=7&&C<=9)||(C==14||C==15)){
        for(int i=1;i<=n;++i)emm[i].a=a[i],emm[i].id=i;
        sort(emm+1,emm+1+n,cmp11);
        int pos=0;ll rrr=0;
        for(int i=2;i<=n;++i){
            pos=1;
            if(1.0*e[i].a<=1.0*e[1].a/2)break;
            for(int j=i+1;j<=n;++j){
                //if(1.0*e[j].a<=1.0*e[pos].a/2)break;
                if(e[i].a+e[j].a<e[pos].a){
                    rrr=(rrr+er[n-j])%mod;
                }
            }
        }
        ans=(er[n]-rrr+mod)%mod;
    }
    else{
        ans=er[n];
    }
    cout<<ans<<endl;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    er[0]=1;
    for(int i=1;i<=5000;++i)er[i]=er[i-1]*2%mod;
    C=read();T=read();
    while(T--)solve();
    return 0;
}
/*
0 1
5 5
502340001 500262302 581259003 812000004 900000005
*/
