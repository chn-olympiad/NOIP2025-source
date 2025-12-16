#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
const int maxn=1e5+5;
ll rd(){ll x=0,f=1;char c=gc();while(c<48)f=1-2*(c==45),c=gc();while(c>47)x=x*10+c-48,c=gc();return x;}
void wr(ll x){if(x<0)return pc(45),wr(-x);if(x>9)wr(x/10);pc(x%10+48);}void wr(ll x,char c){wr(x),pc(c);}
int n;ll m,a[maxn],b[maxn],s,res;
void sl(){n=rd(),m=rd();rep(i,1,n)b[i]=rd(),a[i]=b[i]+rd();sort(a+1,a+n+1),sort(b+1,b+n+1);rep(i,0,n)s+=b[i],res=max(res,i+(m-s)/a[1]*2);wr(res,10);}
int main(){freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);int t=1;while(t--)sl();}
