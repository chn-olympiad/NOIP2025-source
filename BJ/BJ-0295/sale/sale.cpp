#include <bits/stdc++.h>
using namespace std;
const int maxn=5005;
const long long mod=998244353;
int ch,t,n,m;
bool flag=1;
double v[maxn];
long long cnt;
struct candy{
    int a;
    int w;
    double v;
}c[maxn];
bool cmpv(candy p, candy q){
    if(p.w==q.v) return p.a>q.a;
    return p.v>q.v;
}
bool cmpa(candy p, candy q){
    return p.a>q.a;
}
bool check(){
    int mtmp=m;
    int value1=0,value2=0;
    sort(c+1,c+n+1,cmpv);
    for(int i=1;i<=n;i++){
        if(mtmp>=c[i].w) {
            mtmp-=c[i].w;
            value1+=c[i].a;
        }
    }
    mtmp=m;
    sort(c+1,c+n+1,cmpa);
    for(int i=1;i<=n;i++){
        if(mtmp>=c[i].w){
            mtmp-=c[i].w;
            value2+=c[i].a;
        }
    }
   //cout<<endl<<value1<<' '<<value2<<endl;
    if(value1==value2) return true;
    else return false;
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++){
            c[i].v=c[i].a/c[i].w;
        //    cout<<c[i].w<<' ';
        }
        if(check()) cnt++;
        return;
    }
    c[x].w=1;
    dfs(x+1);
    c[x].w=2;
    dfs(x+1);
    return;
}
int solve2(int x){
    long long base=2,res=1;
    while(x>=1){
        if(x%2==1) res*=base;
        base*=base%mod;
        x/=2;
    }
    return res%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>ch;
    cin>>t;
    while(t--){
        memset(c,0,sizeof(c));
        cnt=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>c[i].a;
            if(c[i].a!=c[i-1].a&&i!=1) flag=0;
        }
        if(flag==1){
            cout<<solve2(n)<<endl;
            continue;
        }
        if(n<=22) dfs(1);
        else if(m==2){
            //amax.w=2
            cnt=solve2(n-1);
            cnt%=mod;
            sort(c+1,c+n+1,cmpa);
            for(int i=2;i<=n;i++){
                if(c[i].a*2>c[1].a&&c[i].a!=c[1].a) cnt/=2;
            }
            //amax.w=1
            cnt+=solve2(n-1);
        }
        cout<<cnt%mod<<endl;
    }
return 0;
}
