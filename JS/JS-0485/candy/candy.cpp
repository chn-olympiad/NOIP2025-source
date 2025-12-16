#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;
int n,m;
int vis[maxn];
struct Node{
    int l,r,id;
}a[maxn];
bool cmp1(Node x,Node y){
    int xx=x.l+x.r;
    int yy=y.l+y.r;
    return xx<yy;
}
bool cmp2(Node x,Node y){
    return x.l<y.l;
}
int read(){
    int k=0,f=1;
    char c=getchar_unlocked();
    while(c<'0'||c>'9'){
        if(c=='-'){
            f=-1;
        }
        c=getchar_unlocked();
    }
    while(c>='0'&&c<='9'){
        k=k*10+c-'0';
        c=getchar_unlocked();
    }
    return k*f;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    n=read();
    m=read();
    for(int i=1;i<=n;i++){
        a[i].l=read(),a[i].r=read();
    }
    sort(a+1,a+n+1,cmp1);
    int tmp=a[1].l+a[1].r;
    int best=0;
    for(int i=1;i<=n;i++){
        a[i].id=i;
        if((a[i].l+a[i].r)==tmp){
            best++;
        }
    }
    int ans=0;
    sort(a+1,a+n+1,cmp2);
    int sum=0,cnt=0;
    for(int i=1;i<=n;i++){
        if(a[i].id<=best)continue;
        if(sum+a[i].l<=tmp){
            sum+=a[i].l;
            vis[a[i].id]=1;
            cnt++;
        }
        else{
            break;
        }
    }
    if(cnt>2){
        ans+=cnt;
        m-=sum;
    }
    ans+=(m/tmp)*2;
    m=m%tmp;
    for(int i=1;i<=n;i++){
        if(m<a[i].l)break;
        if(vis[a[i].id])continue;
        ans++;
        m-=a[i].l;
    }
    cout<<ans;
    return 0;
}
