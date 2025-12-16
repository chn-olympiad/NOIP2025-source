#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'
#define gc getchar_unlocked
#define pc putchar_unlocked
using namespace std;
using ll=long long;
using pii=array<int,2>;
template<class T>bool chkmx(T&x,const T&y){return x<y?x=y,1:0;}
template<class T>bool chkmn(T&x,const T&y){return x>y?x=y,1:0;}
const int N=310,mod=998244353;
void read(){}
template<class T,class...T2>
void read(T&ret,T2&...rest){
    ret=0;char c=gc();bool f=0;
    for(;!isdigit(c);c=gc())f=c=='-';
    for(;isdigit(c);c=gc())ret=ret*10+c-'0';
    f&&(ret=-ret),read(rest...);
}
#define cin(...) read(__VA_ARGS__)
template<class T>
void print(T x){
    static short sta[35];
    short tp=0,f=x<0;if(f)x=-x;
    do sta[tp++]=x%10;while(x/=10);
    for(f&&pc('-');tp;pc(sta[--tp]+'0'));
}
int ID,T,n,m,res,a[N],ps[N];
pii p[N*2];
bool vi[N];
signed main(){
#ifdef local
    freopen("sale2.in","r",stdin);
#else
    freopen("sale.in","r",stdin);
#endif
    freopen("sale.out","w",stdout);
    for(cin(ID,T);T;T--){
        cin(n,m);
        int res=0;
        for(int i=1;i<=n;i++)
            cin(a[i]),p[i]={a[i],i+n},p[i+n]={a[i]*2,i},vi[i]=0;
        sort(p+1,p+n*2+1,greater<>());
        for(int s=0;s<(1<<n);s++){
            int val=m,lst=0;
            for(int i=1;i<=n*2;i++){
                auto[w,j]=p[i];
                int t=(j>n);
                if(t)j-=n;
                if(((s>>(j-1))&1)!=t)continue;
                if(t){
                    if(val>=2)val-=2;
                    else{
                        for(int k=i+1;k<=n*2;k++){
                            auto[v,jj]=p[k];
                            if(jj<=n){
                                if(v/2+lst/2<w*2)
                                    res++;
                                goto O;
                            }
                        }
                    }
                }
                else{
                    if(val>=1)val-=1,lst=w;
                }
                if(!val)goto O;
            }
            O:;
        }
        print((1<<n)-res),pc(endl);
    }
    return 0;
}
//g++ sale.cpp -o sale -Wall -Wextra -Og -g -std=c++14 -Dlocal -fsanitize=address,undefined