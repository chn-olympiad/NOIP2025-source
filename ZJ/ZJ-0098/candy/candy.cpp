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
const int N=1e5+10;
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
int n,ps,t[N],a[N][2];
ll m,val,res;
bool vi[N];
signed main(){
#ifdef local
    freopen("candy6.in","r",stdin);
#else
    freopen("candy.in","r",stdin);
#endif
    freopen("candy.out","w",stdout);
    cin(n,m),val=1e18;
    for(int i=1;i<=n;i++){
        for(int&v:a[i])cin(v);
        if(chkmn(val,(ll)a[i][0]+a[i][1]))ps=i;
    }
    iota(t+1,t+n+1,1);
    sort(t+1,t+n+1,[&](int i,int j){return a[i][0]<a[j][0];});
    int lst=0,px=0;
    for(int i=1;i<=n;i++)if(t[i]!=ps){
        if(!lst)lst=a[t[i]][0],px=i;
        else if(m>=lst+a[t[i]][0]&&lst+a[t[i]][0]<val)
            m-=lst+a[t[i]][0],res+=2,lst=0,vi[t[i]]=vi[t[px]]=1;
    }
    cerr<<"Res = "<<res<<endl;
    cerr<<"Rest = "<<m<<endl;
    cerr<<"Lst = "<<lst<<endl;
    cerr<<"Val = "<<val<<endl;
    ll ct=m/val;
    cerr<<"Ct = "<<ct<<endl;
    m-=ct*val,res+=ct*2;
    cerr<<"Res = "<<res<<endl;
    cerr<<"Rest = "<<m<<endl;
    cerr<<a[ps][1]<<endl;
    if(lst&&lst<a[ps][1])
        m+=a[ps][1]-lst,vi[ps]=vi[px]=1;
    for(int i=1;i<=n;i++)if(!vi[t[i]])
        if(m>=a[t[i]][0])m-=a[t[i]][0],res++;
    sort(t+1,t+n+1,[&](int i,int j){return a[i][1]<a[j][1];});
    for(int i=1;i<=n;i++)if(vi[t[i]])
        if(m>=a[t[i]][1])m-=a[t[i]][1],res++;
    cerr<<"Res = "<<res<<endl;
    cerr<<"Rest = "<<m<<endl;
    print(res),pc(endl);
    return 0;
}
//g++ candy.cpp -o candy -Wall -Wextra -Og -g -std=c++14 -Dlocal -fsanitize=address,undefined