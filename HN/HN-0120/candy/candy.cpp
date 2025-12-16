#include<bits/stdc++.h>
using namespace std;
#define i64 long long 
// #define int long long
#define u64 unsigned long long
#define SPACE putchar(' ')
#define endl putchar('\n')
template<typename T>void read(T &x){
    x=0;
    int f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=~f+1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x=x*f;
}
template<typename T> void write(T x){
    static int buf[40],top;
    top=0;
    if(x<0){
        putchar('-');
        x=~x+1;
    }
    while(x){
        buf[++top]=x%10;
        x/=10;
    }
    if(!top) buf[++top]=0;
    while(top)putchar(buf[top--]^48);

}

template<typename T,typename ...Args> void read(T &x,Args &...args){
    read(x);
    read(args...);
}
template<typename T,typename ...Args> void write(T x,Args ...args){
    write(x);
    SPACE;
    write(args...);
}
#define N 100010
int n;
i64 a[N],b[N];
i64 num[N];
int pos,tot;
i64 m,ans;
i64 dp[N];
i64 sum[N];
// struct node{
//     int id,val,f;
//     bool operator <(const node &X)const{
//         return val>X.val;
//     }
// };
// priority_queue<node> q;
// void dfs(int x){
//     if(x==0) return ;
//     dfs(pre[x]);
//     write(now[x],num[now[x]],b[now[x]]);endl;
// }
void solve(){
    int i,j;
    i64 res=0;
    // memset(dp,127,sizeof(dp));
    for(i=1;i<=tot;++i)sum[i]=sum[i-1]+num[i];
    i64 need=a[pos]+b[pos];
    for(i=0;i<=tot;++i){
        res=max(res,i+1ll*(m-sum[i])/need*2);
    }
    write(res);endl;

}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int i,j;
    read(n,m);
    pos=1;
    for(i=1;i<=n;++i){
        read(a[i],b[i]);
        if(a[i]+b[i]<a[pos]+b[pos])pos=i;
    }
    i64 need=a[pos]+b[pos];
    for(i=1;i<=n;++i){
        // if(i==pos) continue;
        num[++tot]=a[i];
    }
    sort(num+1,num+1+tot,[](i64 x,i64 y){return x<y;});
    solve();
    return 0;
}
    // solve();
    // for(i=1;i<=tot;++i){
    //     write(num[i]),SPACE;
    // }
    // endl;
    // write(m,need);endl;
    // for(i=1;i<=tot;i+=2){
    //     if(num[i]+num[i+1]<need&&m>=(num[i]+num[i+1])){
    //         ans+=2;
    //         m-=num[i]+num[i+1];
    //         // write(num[i],num[i+1]);endl;
    //     }else break;
    //         // write(num[i]);SPACE;
    //     // if(m>=num[i]){
    //     //     ans++;
    //     //     m-=num[i];

    //     // }
    // }
    // write(ans);endl;
    // ans+=2*(m/(need));
    // m=m%(need);
    // int vis=0;
    // write(ans,a[pos],b[pos]);endl;
    // for(;i<=tot;i++){
    //     if(!vis&&num[i]>a[pos]){
    //         if(m>=a[pos]) ans++,m-=a[pos],vis=1;
    //         else break;
    //     }
    //     if(m>=num[i]){
    //         m-=num[i];
    //         ans++;
    //     }else break;
    // }
    // write(ans,m);
    // write(need,m/need);endl;
    // int addr=1;
    // for(i=1;i<=m;++i){
    //     if(res<dp[i]+(m-i)/need*2){
    //         // write(i);
    //         endl;
    //         addr=i;
    //     }
    //     // write(i,dp[i]);endl;
    //     res=max(res,dp[i]+(m-i)/need*2);
    // }
    // dfs(addr);
    // write(dp[10000]);
    // ,write(num[i]),SPACE;
    // for(i=1;i<=tot;++i){
    //     write(num[i]);SPACE;
    //     for(j=m;j>=num[i];j--){
    //         // for(int k=1;k<=j/min(a[i],b[i]);++k){
    //         //     if(j>=(k+1)/2*a[i]+k/2*b[i]){
    //         //         if(dp[j]<dp[j-((k+1)/2*a[i]+k/2*b[i])]+k){
    //         //             pre[j]=j-((k+1)/2*a[i]+k/2*b[i]);
    //         //             now[j][0]=i;
    //         //             now[j][1]=k;
    //         //         }
    //         //         dp[j]=max(dp[j],dp[j-((k+1)/2*a[i]+k/2*b[i])]+k);
    //         //     }
    //         //     else break;
    //         // }    
    //         if(dp[j]<dp[j-num[i]]+1){
    //             pre[j]=j-num[i];
    //             now[j]=i;
    //         }
    //         dp[j]=max(dp[j-num[i]]+1,dp[j]);
    //     }
    // }
    // endl;