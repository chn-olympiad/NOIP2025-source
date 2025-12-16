#include <bits/stdc++.h>
using namespace std;
#define int long long

int read(){
    int x=0,f=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        f|=ch=='-';ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);ch=getchar();
    }
    return f?-x:x;
}

void write(int x){
    if(x>9) write(x/10);
    putchar(x%10+48);
}
/*

*/
const int N=1e3+7,M=1E4+7;
int a[N],b[N];
int f[N][M];
int n,m;
/*
Hack if u need
3 10
1 99
9 1
5 4
*/
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //U shoudn't forget that...
    //memset(f,-0x3f,sizeof f);
    //65pts
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        b[i]=read();
    }
    if(n<=1000&&m<=10000){
        for(int i=0;i<=n;i++)   f[i][0]=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++)   f[i][j]=f[i-1][j];
            for(int j=m;j>=a[i];j--){
                //f[i][j]=f[i-1][j];
                f[i][j]=max({f[i-1][j],f[i-1][j-a[i]]+1,f[i][j]});
            }
            for(int j=a[i]+b[i];j<=m;j++){
                //f[i][j]=f[i-1][j];
                f[i][j]=max({f[i][j-a[i]-b[i]]+2,f[i][j]});
            }
        }
        int ans=0;
    /*
        for(int i=0;i<=n;i++){
            for(int j=0;j<=m;j++){
                printf("f_%d,%d=%d ",i,j,f[i][j]);
            }
            puts("");
        }*/
        for(int i=1;i<=m;i++){
            ans=max(ans,f[n][i]);
        }
        printf("%lld\n",ans);
    }
    else{
        int minn=1e18;
        for(int i=1;i<=n;i++){
            minn=min(minn,a[i]);
        }
        printf("%lld\n",m/minn);
    }

    return 0;
}
/*
idk pts

!noip@Nov29,2025:dream
freopen("recall.in","r",stdin);
freopen("recall.out","w",stdout);

6s/2048 MiB

I always recall the past;
Life froze in my mind at once.
(ci chu sheng lve 1e9+7 zi)
Where should my destination be at?I ask myself.

I wish everyone still remember me.
"I wish everyone forgot me forever."

I want to appear in confusing actions show!!!!!!

plz!!!!!!!!!!

stO CCF Orz
Plz give me 1=

Luogu_uid=1424067.I love Chtholly forever.

wtf I am in rage
I cannot solve the junior group problem

*/

