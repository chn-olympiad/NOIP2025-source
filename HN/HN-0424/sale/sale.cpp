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
const int N=5e4+7,mod=998244353;
int f[N],inv[N],a[N];bitset<N>vis;
struct node{
    int x,y;
}b[N];
bool cmp(node A,node B){
    if(A.x/A.y==B.x/B.y)    return A.x>B.x;
    return A.x/A.y>B.x/B.y;
}
int qp(int x,int y,int p){
    int res=0;
    for(;y;y>>=1){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
    }
    return res;
}
int C(int n,int m){
    return f[n]*inv[n-m]%mod*inv[m]%mod;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //U shoudn't forget that...
    int cl=read(),_=read();
    f[0]=inv[0]=1;
    for(int i=1;i<=N-5;i++){
        f[i]=f[i-1]*i%mod;
    }
    inv[N-5]=qp(f[N-5],mod-2,mod);
    for(int i=N-4;i;i--){
        inv[i]=inv[i+1]*(i+1)%mod;
    }
    while(_--){
        int n=read(),m=read();
        for(int i=1;i<=n;i++)   a[i]=read()*2;

        //cerr<<maxn<<'\n';
        if(n<=10){
            vis.reset();
            int ans=0;
            for(int j=0;j<(1<<n);j++){
                sort(a+1,a+1+n,greater<int>());
                int maxn=0;
                //int ans=0;
                for(int i=1;i<=n;i++){
                    b[i].y=((j>>(i-1))&1)+1;
                    b[i].x=a[i];

                }
                sort(b+1,b+1+n,cmp);
                int sum=0,r=m;
                for(int i=1;i<=n;i++){
                    //cerr<<b[i].x<<' '<<b[i].y<<"fk\n";
                    if(r-b[i].y<0) continue;
                    sum+=b[i].x;
                    r-=b[i].y;
                    vis[i]=1;
                }
                for(int k=0;k<(1<<n);k++){
                        int res=0;
                    int rr=m;
                    for(int l=1;l<=n;l++){
                        if((k>>(l-1))&1){
                            if(rr-b[l].y>=0){
                                rr-=b[l].y;
                                res+=b[l].x;
                            }
                        }
                    }
                    maxn=max(maxn,res);
                }
                //cerr<<sum<<' '<<(sum==maxn)<<'\n';
                if(sum==maxn)   ans=(ans+1)%mod;
            }
            printf("%lld\n",ans);
        }
        else{
            printf("%lld\n",qp(2,n,mod));
        }
    }
    return 0;
}
/*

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

[data deleted]counting problem
I hate number theory


hyw
wo t* kan cuo ti le 666 /bangbangt
16pts
please input text here
*/

