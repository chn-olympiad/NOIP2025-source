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
const int N=2E5+7;
int a[N],f[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    //U shoudn't forget that...
    //cerr<<(unsigned long long)-1*3;
    int n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        f[i]=f[i-1]+a[i];
    }
    int q=read();

    while(q--){
        int l=read(),r=read();
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            long long res=-3e18;
            for(int len=l;len<=r;len++){
                for(int j=max(1ll,i-len+1);j+len-1<=n&&j<=i;j++){
                    res=max(res,f[j+len-1]-f[j-1]);
                }
            }
            //cerr<<res<<'\n';
            ans^=(unsigned long long)(res*i);

        }
        printf("%llu\n",ans);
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

15pts

101pts

-Track lost-

3=

C u next life
*/

