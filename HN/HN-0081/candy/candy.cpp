#include<bits/stdc++.h>
#define int long long
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)
#define lowbit(x) ((x)&-(x))
#define pii pair<int,int> 

using namespace std;
inline int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
    while(c>='0'&&c<='9') {x=x*10+c-'0';c=getchar();}
    return f*x;
}
inline void print(int x){
    if(x>9) print(x/10);
    putchar(x%10+'0');
}
const int N=2e5+5;
int n,m;
struct node{
    int a,b,sum;
}a[N];
bool cmp(node x,node y){
    if(x.sum!=y.sum) return x.sum<y.sum;
    return x.a>y.a;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        cin>>a[i].a>>a[i].b;
        a[i].sum=a[i].a+a[i].b;
    }
    sort(a+1,a+n+1,cmp);
    sort(a+2,a+n+1,[](node x,node y){return x.a<y.a;});
    int ans=m/(a[1].sum)*2;
    if((m%a[1].sum)>=a[1].a) ans++;
    for(int i=2,w=0;i<=n;i++) {
        w+=a[i].a;
        if(m<w) break;
        int k=m-w;
        int res=k/a[1].sum*2;
        if((k%a[1].sum)>=a[i].a) res++;
        ans=max(ans,res+i-1);
    }
    cout<<ans;
    return 0;
}