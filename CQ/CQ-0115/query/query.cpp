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

const int N = 30005;
pair<int,int> b[N];
int a[N];
int n,q;

namespace sub1{
    long long 
    int main(){
        for(int k=1;k<=n;k++){
            
        }
    }
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n = in;
    for(int k=1;k<=n;k++)
        a[k] = in;
    q = in;
    bool flag = true;
    for(int k=1;k<=n;k++){
        b[k].first = in,b[k].second = in;
        flag &= b[k].first==b[k].second;
    }
    if(flag){

    }
}