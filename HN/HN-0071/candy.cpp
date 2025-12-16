#include<bits/stdc++.h>
#define int long long
#define mid (l+((r-l)>>1))
// #include<bits/extc++.h>
using namespace std;
// using namespace __gnu_pbds;
// tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update>t;
const int N=1e6+5,INF=1e18;
int zz[N],a[N][2],jl[N],ans,res,n,m,mn;
struct node{
    int a,id;
}b[N];

inline bool cmp(node x,node y){
    if(x.a!=y.a) return x.a<y.a;
    else return a[x.id][1]<a[y.id][1];
    // return x.a<y.a;
}

inline int read(){
    int a=1,b=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') a=-a;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        b=(b<<1)+(b<<3)+(ch^48);
        ch=getchar();
    }
    return a*b;
}

inline void write(int x){
    if(x<0) x=-x,putchar('-');
    if(x>9) write(x/10);
    putchar(x%10+'0');
}


inline void check(int x){
    int now=m;
    res=x*2;
    now-=x*(a[mn][0]+a[mn][1]);
    for(int i=1;i<=n;i++){
        if(now>=jl[i]) res++,now-=jl[i];
        else break;
    }
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    mn=0;
    a[0][0]=a[0][1]=INF;
    for(int i=1;i<=n;i++){
        a[i][0]=read(),a[i][1]=read();
        if(a[i][0]+a[i][1]<a[mn][0]+a[mn][1]) mn=i;
    }
    for(int i=1;i<=n;i++){
        jl[i]=a[i][0];
        // if(a[i][0]<=(a[mn][0]+a[mn][1])/2) jl2[++idx]=a[i][0];
    }
    // for(int i=1;i<=n;)
    sort(jl+1,jl+n+1);
    int l=0,r=(int)(m/(a[mn][0]+a[mn][1]));
    while(l<=r){
        check(mid);
        if(res>=ans) l=mid+1,ans=res;
        else r=mid-1;
    }
    // for(int i=)
    for(int i=0;i<=min((int)(m/(a[mn][0]+a[mn][1])),50ll);i++){
        check(i);
        ans=max(ans,res);
    }
    for(int i=max(-50ll,-l);i<=50&&i+l<=(int)(m/(a[mn][0]+a[mn][1]));i++) check(l+i),ans=max(ans,res);
    if(n<=5000){
        for(int i=0;i<=min(n,(int)(m/(a[mn][0]+a[mn][1])));i++){
            check(i);
            ans=max(ans,res);
        }
    }
    printf("%lld\n",ans);
    return 0;
}