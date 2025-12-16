#include<bits/stdc++.h>
using namespace std;
// duo ce qing kongong ong !!!!!!!!
const int N=5000;
int n,m,a[N+5],ans;
#define mod 998244353
#define ll long long
int comp(const int &x,const int &y){
    return x>y;
}
int p[N+5];
inline int d(int x){return x<mod?x:x-mod;}
int c[N+5][N+5];
void init(){
    p[0]=1;c[0][0]=1;
    for(int i=1;i<=N;i++){
        p[i]=d(p[i-1]*2);
        c[i][0]=1;
    }
    for(int i=1;i<=N;i++)
        for(int j=1;j<=i;j++)
            c[i][j]=d(c[i-1][j-1]+c[i-1][j]);
}
ll C(int x,int y){
    if(y>x||y<0)return 0;
    return c[x][y];
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int CC,T;
    scanf("%d%d",&CC,&T);
    init();
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        a[n+1]=0;
        sort(a+1,a+n+1,comp);
        ans=0;
        for(int i=1;i<n;i++){
            int lc=lower_bound(a+1,a+n+1,a[i]/2,comp)-a;
            int x=i-1,y,z,w;
            int j=lc,k=lc-1;
            for(;j<=n+1;j++){
                while(k>i&&a[k]+a[j]<a[i])k--;
                y=k-i;z=lc-1-k;w=max(n-j,0);
                ans=((mod+C(x+y+z,m-1-x)-C(x+y,m-1-x))*p[w]+ans)%mod;
            }
        }
        printf("%d\n",d(mod-ans+p[n]));
    }
    return 0;
}