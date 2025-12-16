#include<bits/stdc++.h>
using namespace std;
inline int read(){
    char c=getchar_unlocked();
    int f=0,x=1;
    while(!isdigit(c)){
        if(c=='-')x=-1;
        c=getchar_unlocked();
    }
    while(isdigit(c))f=f*10+c-'0',c=getchar_unlocked();
    return x*f;
}
inline long long readll(){
    char c=getchar_unlocked();
    long long f=0,x=1;
    while(!isdigit(c)){
        if(c=='-')x=-1;
        c=getchar_unlocked();
    }
    while(isdigit(c))f=f*10+c-'0',c=getchar_unlocked();
    return x*f;
}
const int N=100005;
int cur[N];
struct candy{
    int x,y,sum,id;
    bool operator<(const candy &t)const{
        return x<t.x;
    }
}cd[N];
long long chosen[N];//used money
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n=read();
    long long m=readll();
    long long ans=0;
    long long minn=1e18;
    for(int i=1;i<=n;i++){
        int x,y,sum;
        x=read();
        y=read();
        sum=x+y;
        cd[i]={x,y,sum,i};
        minn=min(minn,1ll*sum);
    }
    sort(cd+1,cd+n+1);
    ans=(m/minn)*2;
    for(int i=1;i<=n;i++){
        chosen[i]=chosen[i-1]+cd[i].x;
        ans=max(ans,i+((m-chosen[i])/minn)*2);
    }
    printf("%lld\n",ans);
    return 0;
}
//g++ --std=c++14 -O2 candy.cpp -o candy -Wall -fsanitize=undefined,leak,address
//g++ --std=c++14 -O2 -static candy.cpp -o candy -Wall