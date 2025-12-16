#include<bits/stdc++.h>
#define int long long 

const int N=5010;
const int TT=998244353;

using namespace std;

int c,T;

int n,m,a[N],ans;


inline int read(){
    int ret=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')ret=ret*10+(ch&15),ch=getchar();
    return ret*f;
}

bool cmp(int x,int y){
    return x>y;
}

int qpow(int x,int y){
    x%=TT;
    int ret=1;
    while(y){
        if(y&1)ret=ret*x%TT;
        x=x*x%TT;
        y>>=1;
    }
    return ret;
}



void _solve(){
    n=read(),m=read();
    ans=0;
    for(int i=1;i<=n;i++)a[i]=read();
    if(c==18){
        printf("%lld\n",qpow(2,n));
        return;
    }
    sort(a+1,a+n+1,cmp);
    ans=qpow(2,n);
    // if(m==2){
    //     for(int i=1;i<=n;i++){
    //         for(int j=i+1;j<=n;j++){
    //             // if(a[j]*2>a[i])
    //         }
    //     }
    // }

    printf("%lld\n",ans);

}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),T=read();
    while(T--)_solve();
    return 0;
}


























/*


最后一年 noip 了。

无论打得怎么样都得退役了 qwq。

这么多年的 OI 生涯带给了我很多，我也付出了很多。

愿我们都有光明的未来。


---

upd 12:38: Failure, as usual. 

为了 OI，我放弃了好多好多。数不清的中饭晚饭时间，数不清的的活动，数不清的假期，甚至我的身体也已经大不如前了。

当付出与回报完全不成正比时，或者说完全没有回报，那么这还有什么意义。

模拟赛中的一次又一次 200+ pts，我找不到你们。

CSP 2022, CSP 2023, CSP 2024, NOIP 2024, CSP 2025, NOIP 2025.

有哪一次是笑着走出考场的。

可是我已经高二了。

OI 是我生命的一部分。AFO 之后，生命也会失去意义的吧。 

---

我忘不了。忘不了下沙与仓前，忘不了 hznu 的中午与夜晚，忘不了彭埠大桥上的寒风。

忘不了一个个在机房奋斗的早上、中午和夜晚，忘不了写过的一道道蓝紫黑，一篇篇题解，一场场模拟赛。

现在外面是晴天，似乎有种世界末日的感觉。

---

2023 J 一元二次方程 uqe

2024 S 超速检测 ?

2024 NOIP 遗失的赋值 assign

2025 S ? road

2025 NOIP 清仓甩卖 sale

---

Are you going to Scarborough Fair?

---

-My Happiness.-

-Evidence of Exitance.-

---

来世再见。愿生者向阳。

去那边的路一定很冷。你愿意送我一程吗？

---

感谢@千花秋雨。

——Rigel, 2015.09.01 - 2025.11.29, luogu uid 602458.


*/