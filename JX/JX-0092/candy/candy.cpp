#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fr(x,y,i) for(i=x;i<=y;i++)
#define rf(x,y,i) for(i=x;i>=y;i--)
using namespace std;
const int N=1e3+10,M=1e4+10;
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
int w[N];
int dp[N][M];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
    n=read();
    m=read();
    for(int i=2;i<=2*n+1;i++)
        w[i]=read();
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            int l=i<<1;
            int cnt=j/(w[l]+w[l^1]),wei=w[l],k=l;
            dp[i][j]=dp[i-1][j];
            cnt<<=1;
            cnt+=3;
            for(int v=1;v<=cnt;v++){
                if(j-wei<0)break;
                dp[i][j]=max(dp[i][j],dp[i-1][j-wei]+v);
                wei+=w[k^=1];
                // cerr<<wei<<endl;
            }
        }
    }
    int ans=0;
    for(int i=0;i<=m;i++)
        ans=max(ans,dp[n][i]);
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=m;j++){
    //         cerr<<dp[i][j]<<' ';
    //     }
    //     cerr<<"\n";
    // }
    write(ans);
    return 0;
}
/*
g++ try.cpp -o try && time ./try

#1:
2 10
4 1
3 3

ans:
4

#2:
3 15
1 7
2 3
3 1

ans:
8

seem to be <O(nm^2)
maybe 65pts at most
TTTTTTTTTTTTTTTTTTTLE
m1e18 what can i say?

wa on candy5.in
?

candy candy candy cookie
candy candy chocolate
*/