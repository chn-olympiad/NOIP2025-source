#include<iostream>
#include<algorithm>
#include<cstdio>
const long long mod = 998244353;
using namespace std;
int c,t,n,m,pw2[5005],C[5005][5005];
long long a[5005];
int find(long long x){
    int l = 1,r = n,mid,res = 0;
    while(l<=r){
        mid = (l+r)>>1;
        if(a[mid]<=x) res = mid,l = mid+1;
        else r = mid-1;
    }return res;
}struct node{
    long long x;int t;
}nodes[5050];
bool cmp(node a,node b){
    if(a.x*b.t!=b.x*a.t) return a.x*b.t>b.x*a.t;
    return a.x>b.x;
}bool cmp2(long long a,long long b){return a>b;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw2[0] = 1;
    for(int i = 1;i<=5000;i++) pw2[i] = 2ll*pw2[i-1]%mod;
    C[0][0] = 1;
    for(int i = 1;i<=5000;i++){
        C[i][0] = 1;
        for(int j = 1;j<=i;j++) C[i][j] = (C[i-1][j-1]+C[i-1][j])%mod;
    }
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i = 1;i<=n;i++) scanf("%lld",&a[i]);
        sort(a+1,a+n+1);
        if(m==2*n-1) printf("%d\n",pw2[n]);
        else if(m==2*n-2) printf("%lld\n",((pw2[n]-int(a[2]<a[1]*2&&a[2]>a[1]))%mod+mod)%mod);
        else{
            long long ans = 0;
            for(int s = 0;s<(1ll<<n);s++){
                long long x[2][5050] = {};
                for(int i = 1;i<=n;i++){
                    nodes[i] = (node){a[i],((s>>(i-1))&1)+1};
                    x[(s>>(i-1))&1][++x[(s>>(i-1))&1][0]] = a[i];
                }sort(nodes+1,nodes+n+1,cmp);
                //printf("%lld %lld\n",x[0][0],x[1][0]);
                long long res1 = 0,res2 = 0;
                int m1 = m;
                for(int i = 1;i<=n;i++) if(m1>=nodes[i].t) res1 += nodes[i].x,m1-=nodes[i].t;
                sort(x[0]+1,x[0]+x[0][0]+1,cmp2);sort(x[1]+1,x[1]+x[1][0]+1,cmp2);
                //for(int i = 1;i<=x[0][0];i++) printf("%lld ",x[0][i]);printf("\n");
                //for(int i = 1;i<=x[1][0];i++) printf("%lld ",x[1][i]);printf("\n");
                for(int i = 2;i<=x[0][0];i++) x[0][i] += x[0][i-1];
                for(int i = 2;i<=x[1][0];i++) x[1][i] += x[1][i-1];
                int lena = x[0][0],lenb = x[1][0];x[0][0] = x[1][0] = 0;
                for(int i = 0;i<=m&&i<=lena;i++){
                    int j = min((m-i)/2,lenb);
                    res2 = max(res2,x[0][i]+x[1][j]);
                }if(res1==res2) ans++;
                //printf("%d %lld %lld\n",s,res1,res2);
            }printf("%lld\n",ans);
        }
    }
    return 0;
}
