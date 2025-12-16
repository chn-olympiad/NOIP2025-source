#include<bits/stdc++.h>
// #define int long long
#define pii pair<int,int>
#define fr(x,y,i) for(i=x;i<=y;i++)
#define rf(x,y,i) for(i=x;i>=y;i--)
using namespace std;
const int N=1e4+10,mod=998244353;
inline int read(){
    int num=0,f=-1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        num=num*10+ch-'0';
        ch=getchar();
    }
    return -1*f*num;
}
inline void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
        putchar(x%10+'0');
    }
    else putchar(x+'0');
}
int n,m;
struct node{
    int a,now,id;
};
vector<node>cd;
void init(){
    cd.clear();
}
int dp[N][N];
int cnt=0;
void dfs(int x){
    if(x^(n+1)){
        cd[x].now=1;
        dfs(x+1);
        cd[x].now++;
        dfs(x+1);
    }
    else{
        vector<node>temp=cd;
        sort(temp.begin(),temp.end(),[](node x,node y){
            if(fabs(x.a*1.0/x.now-y.a*1.0/y.now)<1e-6){
                if(x.a==y.a)return x.id<y.id;
                return x.a>y.a;
            }
            return x.a*1.0/x.now>y.a*1.0/y.now;
        });
        int ans=0;
        for(int i=1;i<=n;i++)
            for(int j=0;j<=m;j++)
                dp[i][j]=max(dp[i-1][j],(j-temp[i].now>=0)?dp[i-1][j-temp[i].now]+temp[i].a:0);
        for(int i=1;i<=m;i++)ans=max(ans,dp[n][i]);
        // cerr<<ans<<endl;
        // for(int i=1;i<=n;i++){
        //     cout<<cd[i].now<<' ';
        // }
        // puts("");
        int res=0,M=m;
        for(int i=1;i<=n&&M;i++){
            if(M>=temp[i].now){
                res=(res+temp[i].a)%mod;
                M-=temp[i].now;
            }
        }
        // cerr<<ans<<' '<<res<<endl;
        cnt+=(res==ans);
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                dp[i][j]=0;
            }
        }
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),T=read();
    while(T--){
        init();
        n=read();
        m=read();
        for(int i=1;i<=n;i++){
            cd.push_back({read(),0,i});
        }
        dfs(1);
        write(cnt);
        puts("");
    }
    return 0;
}
/*
g++ try.cpp -o try && time ./try

wawawa00
*/