#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,N=5e3+5;;
int c,t,f,n,w[N],res,ans;
double m,mm;
struct node{
    double x,prc;
    int w,idx;
} xjb[N];
bool cmp(node x,node y){
    if(x.x==y.x){
        if(x.w==y.w) return x.idx<y.idx;
        return x.w>y.w;
    }
    return x.x>y.x;
}
bool cmp1(int a,int b){
    return a>b;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        res=0;
        ans=0;
        cnt=0;
        cin>>n>>mm;
        for(int i=0;i<n;i++) cin>>w[i];
        for(f=0;f<(1ll<<n);f++){
            m=mm;
            for(int i=0;i<n;i++){
                xjb[i].idx=i;
                xjb[i].w=w[i];
                xjb[i].prc=((1<<i&f)>0)+1;
                xjb[i].x=xjb[i].prc/(1.0*xjb[i].w);
            }
            sort(xjb,xjb+n,cmp);
            for(int i=0;i<n;i++){
                if(xjb[i].prc>m) break;
                m-=xjb[i].prc;
                res+=xjb[i].w;
            }
        }

    }
    return 0;
}
