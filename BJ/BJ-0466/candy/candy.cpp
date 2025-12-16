#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
template<typename T>
inline void read(T &x){
    x=0;bool f=1;
    char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=0;c=getchar();}
    while(c>='0'&&c<='9') x=(x<<1)+(x<<3)+c-'0',c=getchar();
    x=f?x:-x;
}
template<typename T>
void write(T x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
const int N=1e5+5;
int n,m;
struct node{
    int a,b;
}a[N];
inline bool cmp1(node a,node b){
    return a.a+a.b<b.a+b.b;
}
inline bool cmp2(node a,node b){
    return a.a<b.a;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n),read(m);int mm=m;
    rep(i,1,n) read(a[i].a),read(a[i].b);
    sort(a+1,a+n+1,cmp1);
    int ans=0,cnt=a[1].a+a[1].b;
    sort(a+1,a+n+1,cmp2);
    int sum=0;
    rep(i,1,n){
        sum+=a[i].a;
        ans=max(ans,i+(m-sum)/cnt*2);
    }
    write(ans);
    return 0;
}