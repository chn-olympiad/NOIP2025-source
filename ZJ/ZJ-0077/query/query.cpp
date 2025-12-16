#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
typedef unsigned long long ULL;
typedef long long LL;
const int N=5e4+5;
const int M=3010;
const LL inf=9e18;
int n,m;
int a[N];
LL st[25][N],sum[N];
int lg[N];
ULL p[M][M];
void init(){
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;i++) st[0][i]=sum[i];
    for(int i=1;i<20;i++)
        for(int j=1;j+(1<<i)-1<=n;j++)
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
    return;
}
LL query(int l,int r){
    l=max(l,1);r=min(r,n);
    if(l>r) return -inf;
    int len=lg[r-l+1];
    // cout<<l<<" "<<r<<" "<<len<<endl;
    return max(st[len][l],st[len][r-(1<<len)+1]);
}
namespace stk1{
    void main(){
        memset(p,-1,sizeof(p));
        init();
        // cerr<<"@"<<endl;
        // cerr<<s[1][1]<<' '<<s[1][2]<<' '<<s[1][3]<<endl;
        scanf("%d",&m);
        for(int T=1;T<=m;T++){
            int L,R;
            scanf("%d%d",&L,&R);
            if(R<=3000){
                if(p[L][R]!=-1){
                    printf("%llu\n",p[L][R]);
                    continue;
                }
            }
            ULL ans=0;
            for(int i=1;i<=n;i++){
                LL w=-inf;
                // cerr<<i<<endl;
                for(int j=max(1,i-R+1);j<=i;j++){
                    // cout<<j<<" "<<max(i,j+L-1)<<" "<<j+R-1<<endl;
                    w=max(w,query(max(i,j+L-1),j+R-1)-sum[j-1]);
                }
                // cerr<<w<<endl;
                ans^=((ULL)i*w);
            }
            if(R<=3000) p[L][R]=ans;
            printf("%llu\n",ans);
        } 
        return;
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    // if(n<=3000) 
    stk1::main();
    return 0;
}//g++ query.cpp -o a -O2 && ./a