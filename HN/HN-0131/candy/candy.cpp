#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define int long long
int n,m;
struct node{
    int x,y;
}a[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=(res<<1)+(res<<3)+ch-48;
        ch=getchar();
    }
    return res*f;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    int minn=1e10;
    for(int i=1;i<=n;i++){
        a[i].x=read();
        a[i].y=read();
        minn=min(minn,a[i].x+a[i].y);

    }
    int ans=0;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x*2<=minn&&m>=a[i].x){
            ans++;
            m-=a[i].x;
            swap(a[i].x,a[i].y);
        }
    }
    ans+=(m/minn)*2;
    m%=minn;
    for(int i=1;i<=n;i++){
        if(a[i].y*2<=minn){
            if(m+a[i].y>=minn){
                ans++;
                m=m+a[i].y-minn;
                swap(a[i].x,a[i].y);
            }
        }
        else break;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            ans++;
        }
    }
    cout<<ans;
    return 0;
}