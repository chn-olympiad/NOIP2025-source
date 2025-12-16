#include<bits/stdc++.h>
// #include<bits/extc++.h>
#define int long long
using namespace std;
// using namespace __gnu_pbds;
// tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update>t;
const int N=1e6+5,INF=1e18;
int sum[N][17],f2[N],lg[N],a[N];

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

// struct SegmentTree{
    
//     inline void build()

// }

inline int query(int l,int r){
    int x=lg[r-l+1];
    // cout<<l<<" "<<r<<" "<<x<<" "<<max(sum[l][x-1],sum[r-f2[x-1]+1][x-1])<<endl;
    return max(sum[l][x-1],sum[r-f2[x-1]+1][x-1]);
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n=read();
    memset(sum,-0x3f,sizeof sum);
    sum[0][0]=0;
    for(int i=1;i<=n;i++) a[i]=read(),sum[i][0]=sum[i-1][0]+a[i];
    // lg[0]=1;
    for(int i=1;i<=n;i++){
        lg[i]=lg[i>>1]+1;
        // cout<<i<<" "<<(i<<1)<
    } 
    // for(int i=1;i<=n;i++) cout<<lg[i]<<" ";cout<<endl;
    f2[0]=1;
    for(int i=1;i<=lg[n]+1;i++) f2[i]=f2[i-1]*2; 
    // cout<<lg[n]<<endl;
    for(int i=1;i<=lg[n];i++){
        for(int j=1;j+f2[i]-1<=n;j++){
            sum[j][i]=max(sum[j][i-1],sum[j+f2[i-1]][i-1]);
        }
    }
    // for(int i=1;i<=n;i++){
    //     for(int j=i;j<=n;j++) query(i,j);
    //     cout<<endl;
    // }
    int q=read();
    // t.build(1,1,n);
    while(q--){
        int x=read(),y=read();
        unsigned long long res=0;
        for(int i=1;i<=n;i++){
            int ans=-INF;
            for(int j=max(0ll,i-y);j<i;j++){
                ans=max(ans,query(max(i,j+x),min(j+y,n))-sum[j][0]);
            }
            // cout<<x<<" "<<y<<" "<<i<<" "<<ans<<endl;
            unsigned long long tmp=ans;
            res^=(tmp*i);
        }
        printf("%llu\n",res);
    }
    return 0;
}