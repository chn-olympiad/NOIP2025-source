#include<bits/stdc++.h>
#define ll long long 
#define int long long
#define fr(i,j,k) for(int i=j;i<=k;++i)
#define rf(i,j,k) for(int i=j;i>=k;--i)
#define pii pair<int,int>
#define mk make_pair
using namespace std;
inline int read(){
    int x=0;
    bool f=0;
    char c=getchar();
    while(!isdigit(c)) f|=(c=='-'),c=getchar();
    while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
inline void writepl(int x){write(x);putchar(' ');}
inline void writeln(int x){write(x);putchar('\n');}
const int Maxn=1e5+10;
int x[Maxn],y[Maxn],v[Maxn];
int ans;
int n,m;
inline void init(){
    n=read();m=read();
    fr(i,1,n) x[i]=read(),y[i]=read(),v[i]=x[i];
}
inline void work(){
    int minn=x[1]+y[1];
    int lst=m;
    fr(i,1,n) minn=min(minn,x[i]+y[i]);
    sort(v+1,v+n+1);
    ans=(lst/minn)*2;
    // cout<<minn<<' '<<v[1]<<' '<<v[2]<<' '<<v[3]<<endl;
    fr(i,1,n){
        lst-=v[i];
        if(lst<0) break;
        ans=max(ans,i+(lst/minn)*2);
    }writeln(ans);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    init();work();
    return 0;
}