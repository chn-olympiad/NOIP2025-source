#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define ll long long
#define ull unsigned long long
#ifdef int
const int inf=1e18;
#else 
const int inf=1e9;
#endif
const int N=1e5+5;
int n,m;
struct node{
    int x,y;
}p[N];
inline int read(){
    register int x(0),t(0);
    static char ch=getchar();
    while(!isdigit(ch)) t|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return t?-x:x;
}
int is[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++){
        p[i].x=read();
        p[i].y=read();
    }
    sort(p+1,p+1+n,[&](node A,node B){return A.x+A.y<B.x+B.y;});
    int tmp=p[1].x+p[1].y;
    int res=(m/tmp*2);
    sort(p+1,p+1+n,[&](node A,node B){return A.x<B.x;});
    for(int i=1,sum=0;i<=n;i++){
        sum+=p[i].x;
        if(m>=sum) res=max(res,(m-sum)/tmp*2+i);
    }
    cout<<res;
    return 0;
}