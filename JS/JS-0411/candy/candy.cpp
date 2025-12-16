#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010;

int mn=0x3f3f3f3f,n,m,res,ans,lt;
struct candy{int x,y;}a[N];

int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}

bool cmp(candy a,candy b){return a.x<b.x;}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i].x=read(),a[i].y=read();
        if(mn>a[i].x+a[i].y) mn=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    // for(int i=1;i<=n,a[i].x<=mn;i++) cout<<a[i].x<<" "<<a[i].y<<endl;
    int p=1;
    while(a[p].x+a[p+1].x<=mn&&p<=n) ans++,m-=a[p++].x;
    // cout<<m<<" "<<ans<<endl;
    ans+=m/mn*2;
    lt=m%mn;
    while(lt-a[p].x>=0&&p<=n) ans++,lt-=a[p++].x;
    cout<<ans<<endl;
    return 0;
}