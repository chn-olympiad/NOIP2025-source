#include<bits/stdc++.h>
#define ep emplace
#define eb emplace_back
#define fr(i,l,r) for(int i(l),__##i(r);i<=__##i;i++)
#define file(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
template<class T>inline T rd(T&x){
    T a=0;bool fl=0;char c=getchar_unlocked();
    for(;c<'0'||c>'9';c=getchar_unlocked())fl|=c=='-';
    for(;c>='0'&&c<='9';c=getchar_unlocked())a=c-48+a*10;
    return x=fl?-a:a;
}template<class T,class...U>inline void rd(T&x,U&...y){rd(x),rd(y...);}
using namespace std;using ll=long long;using ull=unsigned long long;
const int N=1e5+3;
int n,X[N],Y[N],mn=2e9;
ll m,ans;

int main(){
    file(candy);
    rd(n,m);
    fr(i,1,n)rd(X[i],Y[i]),mn=min(mn,X[i]+Y[i]);
    sort(X+1,X+n+1);ll s=0;
    ans=m/mn*2;
    fr(i,1,n)s+=X[i],ans=max(ans,i+(m-s)/mn*2);
    return cout<<ans,0;
}