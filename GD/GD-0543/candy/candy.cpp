#include<map>
#include<set>
#include<cmath>
#include<queue>
#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>

#define LL long long
#define pLL pair<LL,LL>

using namespace std;

void FileIO(string file) {
    freopen((file+".in").c_str(),"r",stdin);
    freopen((file+".out").c_str(),"w",stdout);
}

LL read() {
    LL x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9') {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') {
        x=(x<<1)+(x<<3)+ch-'0';
        ch=getchar();
    }
    return x*f;
}

const LL N=1e5+5;

LL n,m;
LL ans;
LL num;
LL minn=1e18;
LL x[N],y[N];

int main() {
    FileIO("candy");
    n=read(),m=read();
    for(int i=1;i<=n;i++) {
        x[i]=read();
        y[i]=read()+x[i];
        minn=min(minn,y[i]);
    }
    sort(x+1,x+1+n);
    for(int i=0;i<=n;i++) {
        num+=x[i];
        ans=max(ans,i+((m-num)/minn)*2);
        // printf("%lld %lld %lld\n",ans,num,minn);
    }
    printf("%lld\n",ans);
    return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/