#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+100;
struct st{
    ll cnt;
    int num;
};
ll n,m,a[N],cnt,ans,w=1e18+1e17,w1,b;
ll read(){
    ll u=0,w=1;
    char ch=getchar();
    for(;ch>'9'||ch<'0';ch=getchar())if(ch=='-')w=-1;
    for(;ch>='0'&&ch<='9';ch=getchar())u=u*10+ch-'0';
    return u*w;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("cnady.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b;
        w=min(w,a[i]+b);
    }
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++){
        if(m>=a[i]&&i!=0){
            cnt+=1,m-=a[i];
        }
        ans=max(ans,cnt+((m/w)*2));
    }
    cout<<ans;
    return 0;
}
