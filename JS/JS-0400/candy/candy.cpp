#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+5;
int read(){
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9')
        c=getchar();
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return x;
}
int n,m;
int a[N];
int minn=0x3f3f3f3f3f3f3f3fll;
int ans;
int cnt;
signed main(){
    // ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // cin>>n;
    n=read();
    m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        int b=read();
        minn=min(minn,a[i]+b);
    }
    // printf("%lld\n",minn);
    sort(a+1,a+n+1);
    ans=m/minn;
    ans<<=1;
    m%=minn;
    cnt=ans;
    for(int i=1;i<=n;i++){
        if(m>=a[i]){
            m-=a[i];
            cnt++;
            ans=max(ans,cnt);
        }
        else{
            m+=minn;
            cnt-=2;
            if(m<=a[i])
                break;
            cnt++;
            m-=a[i];
            ans=max(ans,cnt);
        }
    }
    printf("%lld\n",ans);
    return 0;
}