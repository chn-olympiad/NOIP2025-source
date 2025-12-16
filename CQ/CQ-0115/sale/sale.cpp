#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
using namespace std;

struct{char buf[1<<20],*l=buf,*r=l;
operator char(){return l==r&&(r=(l=buf)+fread(buf,1,1<<20,stdin),l==r)?-1:*l++;}
template<typename T>operator T(){
    T x=0;char f=0,c;
    do if((c=*this)=='-')f=1;while(c<'0'||c>'9');
    while(c>='0'&&c<='9')x=x*10+(c^48),c=*this;
    return f?-x:x;
}}in;void out(char c){putchar(c);}
template<typename T>void out(T x){
    static signed stk[39],tp;
    if(x<0)out('-'),x=-x;
    do stk[tp++]=x%10;while(x/=10);
    while(tp)putchar(stk[--tp]^48);
}template<typename T,typename...Args>
void out(T x,Args...args){out(x);out(args...);}

const int N = 5005,mod = 998244353;
pair<int,int> a[N];
int n,m;

int ksm(int a,int b){
    int ans = 1;
    while(b){
        if(b&1)
            ans = 1ull*ans*a%mod;
        a = 1ull*a*a%mod;
        b >>= 1;
    }
    return ans;
}

int f[2][N*2];

int add(int x,int y){x += y;if(x>=mod)x -= mod;return x;}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    (int)in;int t = in;
    while(t--){
        n = in,m = in;
        for(int k=1;k<=n;k++)
            a[k].first = in,a[k].second = k;
        sort(a+1,a+1+n,greater<pair<int,int>>());
        int ans = ksm(2,n);
        int o = 0;
        memset(f[o],0,sizeof(int)*(m+1));
        f[o][m] = 1;
        for(int k=1;k<=n;k++){
            if(f[o][2]){
                auto cmp = [](int j,int k){return a[j].first*2>a[k].first||(a[j].first*2==a[k].first&&a[j].second<a[k].first);};
                int cnt = 0;
                for(int j=k+1;j<=n;j++)
                    if(cmp(j,k))
                        cnt++;
                ans = (ans+1ll*mod*mod-cnt%mod*ksm(2,k-1)%mod*f[o][2])%mod;
            }

            memset(f[o^1],0,sizeof(int)*(m+1));
            for(int k=m;k;k--)
                f[o^1][k-1] = add(f[o^1][k-1],f[o][k]);
            for(int k=m;k>1;k--)
                f[o^1][k-2] = add(f[o^1][k-2],f[o][k]);
            o ^= 1;
        }
        out(ans,'\n');
    }
}