#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<algorithm>
#include<vector>
#include<cmath>
#include<queue>
#include<stack>
#include<set>
#include<map>
#define int long long
using namespace std;
__int128 MOD;
const int N=5e4+4;
int n;
int a[N];
int sum[N];
int q;
int num[N];
int st[N][17];
int ansk[N];
int query(int l,int r){
    int tmp=log2(r-l+1);
    return max(st[l][tmp],st[r-(1<<tmp)+1][tmp]);
}
int stk[N],kstk;
void print(__int128 x){
    bool f=false;
    if(x<0)x=-x,f=true;
    kstk=0;
    if(x==0){
        puts("0");
        return;
    }
    while(x){
        stk[++kstk]=x%10;
        x/=10;
    }
    if(f)putchar('-');
    while(kstk){
        printf("%lld",stk[kstk--]);
    }
    puts("");
    return;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    MOD=1;
    for(int i=1;i<=64;i++)MOD=MOD*2;
    scanf("%lld",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%lld",&q);
    while(q--){
        int l,r;
        scanf("%lld%lld",&l,&r);
        for(int i=1;i<=n;i++)ansk[i]=-1e18;
        for(int len=l;len<=r;len++){
            for(int i=1;i+len-1<=n;i++){//i=n-len+1
                num[i]=sum[i+len-1]-sum[i-1];
                st[i][0]=num[i];
            }
            for(int j=1;j<=16;j++){
                for(int i=1;i+(1<<j)-1<=n-len+1;i++){
                    st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
                }
            }
            for(int i=1;i<=n;i++){
              //  printf("%lld %lld %lld\n",len,max((int)(1),i-len+1),min(n-len+1,i));
               // printf("%lld\n",query(max((int)(1),i-len+1),min(n-len+1,i)));
                ansk[i]=max(ansk[i],query(max((int)(1),i-len+1),min(n-len+1,i)));
            }
        }
        __int128 ans=0;
        //print(MOD);
        for(int i=1;i<=n;i++){
       // puts("114514");
           // printf("%lld\n",MOD);
          //  print(ansk[i]);
            ans=ans^((((__int128)(i*ansk[i])%MOD)+MOD)%MOD);
        }
        ans=(ans%MOD+MOD)%MOD;
        print(ans);
    }
    return 0;
}
