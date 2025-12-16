#include<bits/stdc++.h>
#define int long long
#define get() getchar()
#define put(ch) putchar(ch)
using namespace std;
inline int read(){int x=0,f=1;char ch=get();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=get();}while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^'0'),ch=get();return x*f;}
inline void write(int x){if(x<0)put('-'),x=-x;if(x>=10)write(x/10);put((x%10)^'0');}
int a[100005],b[100005];
void main1(){
    int n=read(),m=read(),minn=0x7f7f7f7f7f7f7f7f,num=0,ans=0;
    priority_queue<int,vector<int>,greater<int>>q;
    for(int i=1;i<=n;++i){
        a[i]=read(),b[i]=read();
        q.push(a[i]);
        minn=min(minn,a[i]+b[i]);
    }之后ｉ
    ans=m/minn<<1;
    while(!q.empty()){
        m-=q.top();
        q.pop();
        ++num;
        ans=max(ans,num+(m/minn<<1));
    }
    write(ans);
    return;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int t=1;
    while(t--){
        main1();
    }
    return 0;
}
//完成时间：08:39
//预估得分：100
//显然比今年CSP-S2 T1简单

//还是留一下洛谷UID：1034206

//放个小小的彩蛋：今年考CSP-S2时，我们考场有一位疑似初一的小孩哥收卷后动鼠标，被监考抓了个正着
//之后发生什么就不言而喻了
//你问哪个考场？等我进了省选再说吧OvO

//祝RP++
