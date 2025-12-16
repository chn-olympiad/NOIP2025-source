#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
namespace gtx{
    void read(char&x){do x=getchar();while(x==' '||x=='\n'||x=='\r');}
    void write(char x){putchar(x);}
    void read(int&x){x=0;int h=1;char ch;do{ch=getchar();if(ch=='-')h=-h;}while(!isdigit(ch));while(isdigit(ch))x*=10,x+=ch-'0',ch=getchar();x*=h;}
    void write(int x){if(x<0)putchar('-'),x=-x;int st[35]={};do st[++st[0]]=x%10,x/=10;while(x);while(st[0])putchar(st[st[0]--]+'0');}
    void write(int x,char y){write(x);write(y);}
    #ifndef int
    void read(long long&x){x=0;int h=1;char ch;do{ch=getchar();if(ch=='-')h=-h;}while(!isdigit(ch));while(isdigit(ch))x*=10,x+=ch-'0',ch=getchar();x*=h;}
    void write(long long x){if(x<0)putchar('-'),x=-x;int st[35]={};do st[++st[0]]=x%10,x/=10;while(x);while(st[0])putchar(st[st[0]--]+'0');}
    void write(long long x,char y){write(x);write(y);}
    #endif
    int n,m;
    const int MAXN = 1e5+10;
    int val[MAXN][2];
    int a[MAXN];
    struct something{
        int n,a;  
    };
    bool operator < (something b,something a){
        return val[a.n][a.a]<val[b.n][b.a];
    }
    priority_queue<something> pq;
    signed main(){
        int minn = 0x3f3f3f3f3f3f3f3f;
        read(n);read(m);
        for(int i = 1;i<=n;i++){
            read(val[i][0]);
            read(val[i][1]);
            minn = min(minn,val[i][0]+val[i][1]);
            // pq.push({i,0});
            a[i] = val[i][0];
        }
        int ans = m/minn*2;
        sort(a+1,a+1+n);
        int sum =0 ;
        for(int i = 1;i<=n;i++){
            sum += a[i];
            if(sum>m) continue;
            ans = max(ans,i+(m-sum)/minn*2);
        }
        write(ans,endl);
        return 0;
    }
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int T = 1;
    // gtx::read(T);
    while(T--) gtx::main();
    // cerr << "\nTime:" << 1000.0*clock()/CLOCKS_PER_SEC << "ms\n";
    return 0;
}
/*
g++ candy.cpp -o candy -std=c++14 "-Wl,--stack=1000000000" -Wall -Wextra;if($?){echo "running";./candy}
*/