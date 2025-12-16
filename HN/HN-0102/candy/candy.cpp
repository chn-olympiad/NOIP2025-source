#include<bits/stdc++.h>
using namespace std;
#define N 1010
#define M 10010
#define N2 100010
#define int long long
#define f(i,l,r) for(i=l;i<=r;++i)
#define pc putchar(' ')
#define ps puts("")
int n,m;
int x[N2],y[N2];
int dp[N<<1][M];
deque<int> d;
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        res=(res<<1)+(res<<3)+(ch^48);
        ch=getchar();
    }
    return res*f;
}
void write(int x){
    static int st[40],top=0;
    if(x<0){
        putchar('-');
        x=-x;
    }
    while(x) st[++top]=x%10,x/=10;
    if(!top) st[++top]=0;
    while(top) putchar(st[top--]^48);
    return ;
}
void work65(){
    int i,j,k;
    f(i,1,n){
        f(j,0,y[i]-1){
            d.clear();
            for(k=0;j+k*y[i]<=m;++k){
                while(!d.empty() && dp[i-1][d.back()]-d.back()/y[i]*2ll<=dp[i-1][j+k*y[i]]-k*2) d.pop_back();
                d.push_back(j+k*y[i]);
                dp[i][j+k*y[i]]=max(dp[i-1][j+k*y[i]],dp[i-1][d.front()]-d.front()/y[i]*2ll+k*2ll);
            }
        }
    }
    f(i,1,n){
        f(j,0,m){
            if(j>=x[i]) dp[i+n][j]=max(dp[i+n-1][j],dp[i+n-1][j-x[i]]+1ll);
            else dp[i+n][j]=dp[i+n-1][j];
        }
    }
    write(dp[n+n][m]);
    return ;
}
void work15(){
    int i,j,ans=0;
    sort(y+1,y+n+1);
    ans=m/y[1]*2;
    m=m-m/y[1]*y[1];
    sort(x+1,x+n+1);
    write(ans+(m>=x[1]));
    return ;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int i,j,k;
    n=read();m=read();
    f(i,1,n) x[i]=read(),y[i]=read()+x[i];
    if(m<=M-10){
        work65();
    }else{
        work15();
    }
    return 0;
}