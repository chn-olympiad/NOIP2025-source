/*
什么时候买不到原价最大的？
当且仅当将某个两块拆成两个一块？按性价比不如此，应该是最后只剩下一块并且这一块买的东西的性价比与上一个一块拼起来可以买一个更高的2块
也就是有：设性价比i>j>k
有i一块，k一块，j两块，且在买j之前用光了钱（也就是i是最后一块买的），且k是最大值
有 a[i]+a[k]<2a[k]<a[j]，且a[i]>a[j]/2>=a[k]
有:2a[i]>a[j]>=2a[k],a[i]+a[k]<a[j]
怎么计数？
首先将所有物品按1块2块的性价比排序，枚举取一块的物品i，我们知道k一定取一块两块都在尾部，而j一定有一个在前有一个在后
考虑取到i的方案数
    1. 设 x 为前面取到1&2块的物品
    2. 设 y 为前面只能取一块的物品
        则方案数为 {x\choose a}*{y-1\choose b} [a+b+(x-a)*2=m-1]
        然后一块也在后面的元素有一个2的幂贡献(记得-1除掉k)
        这边计数一下k即可
    因为要枚举j所以少一个
    枚举j后，
考虑枚举i，然后处理j,k
这样就可以做到O(n^2)了
*/
#include<bits/stdc++.h>
using namespace std;
#define lc x<<1
#define rc x<<1|1
#define int long long 
#define mk make_pair
#define pr pair<int,int>
#define vec vector<int>
#define N 50505
const int p=998244353;
int n,m,T,jc[N],inv[N],pw[N],a[N],b[N],tot,ape[N],rk[N][2];
int power(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%p;a=a*a%p;b>>=1;
    }
    return ans;
}
int C(int n,int m){
    if(n<0||m<0||n<m)return 0;
    return jc[n]*inv[m]%p*inv[n-m]%p;
}
struct node{
    int v,i,op;
    bool operator<(const node b)const{
        if(v==b.v){
            if(a[i]==a[b.i])return i<b.i;
            return a[i]>a[b.i];
        }
        return v>b.v;
    }
}c[N];
int idx=0;
void sol(){
    cin>>n>>m;tot=idx=0;
    for(int i=1;i<=n;++i)cin>>a[i],a[i]<<=1;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i)b[++tot]=a[i],b[++tot]=a[i]>>1;
    sort(b+1,b+tot+1);tot=unique(b+1,b+tot+1)-b-1;
    for(int i=1;i<=n;++i){
        ++idx;
        c[idx].v=a[i];c[idx].i=i;c[idx].op=0;
        ++idx;
        c[idx].v=a[i]>>1;c[idx].i=i;c[idx].op=1;
    }    
    sort(c+1,c+idx+1);
    for(int i=1;i<=idx;++i)rk[c[i].i][c[i].op]=i;
    int ans=0;rk[0][0]=idx+1,rk[0][1]=idx+2;
    for(int i=1;i<=n;++i){
        int k=0,ad=0;
        for(int j=i+1;j<=n;++j)if(rk[j][1]>rk[i][0]){
            int mul=C(n-i-1,n-j+n-i-1-(m-2));
            while(a[k]<a[j]-a[i]&&k<i){
                ad+=pw[k?k-1:0];++k;
            }
            ad%=p;
            ans+=ad*mul%p;
        }
    }
    ans=((pw[n]-ans)%p+p)%p;
    cout<<ans<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    n=50000;
    jc[0]=1;
    for(int i=1;i<=n;++i)jc[i]=jc[i-1]*i%p;
    inv[n]=power(jc[n],p-2);
    for(int i=n;i;--i)inv[i-1]=inv[i]*i%p;
    pw[0]=1;
    for(int i=1;i<=n;++i)pw[i]=pw[i-1]*2%p;
    cin>>T>>T;
    while(T--){
        sol();
    }
}