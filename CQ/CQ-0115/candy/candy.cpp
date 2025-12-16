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

const int N = 100005;
int a[N];
long long m;
int n;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = in,m = in;
    int v = 2.1e9;
    for(int k=1;k<=n;k++){
        int x = in,y = in;
        v = min(v,x+y);
        a[k] = x;
    }
    sort(a+1,a+1+n);
    long long ans = (m/v)*2;
    for(int k=1;k<=n;k++){
        m -= a[k];
        ans = max(ans,k+(m/v)*2);
    }
    out(ans);
}