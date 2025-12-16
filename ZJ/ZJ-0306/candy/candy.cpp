#include<bits/stdc++.h>
#define int long long 

const int N=1e5+10;

using namespace std;

int n,m,ans;

int t[N];

int vis[N];

struct node{
    int x,y;
    bool operator<(const node &b)const{return x+y<b.x+b.y;}
}a[N];

inline int read(){
    int ret=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')ret=ret*10+(ch&15),ch=getchar();
    return ret*f;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++)a[i].x=read(),a[i].y=read();
    for(int i=1;i<=n;i++)t[i]=a[i].x;
    sort(a+1,a+n+1);
    sort(t+1,t+n+1);
    int tmp=a[1].x+a[1].y;
    for(int i=1;i<=n-1;i++){
        if(t[i]+t[i+1]<=tmp&&t[i]<=m){
            ans++,m-=t[i];
            vis[i]=1;
        }
    }
    int cnt=m/tmp;
    ans+=cnt*2;
    m-=cnt*tmp;
    for(int i=1;i<=n;i++){
        if(t[i]<=m&&(!vis[i])){
            ans++,m-=t[i];
        }
    }
    printf("%lld\n",ans);
    return 0;
}