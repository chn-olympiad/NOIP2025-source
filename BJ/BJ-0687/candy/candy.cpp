#include<bits/stdc++.h>
#define int long long
using namespace std;

// !noip@Nov29,2025:dream
//long long file limit
const int N=1e5+10;
int n,m,k,a[N],b[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1,x,y;i<=n;i++){
        scanf("%lld%lld",&x,&y);
        a[i]=x,b[i]=x+y;
    }
    sort(a+1,a+n+1),sort(b+1,b+n+1);
    int ans=m/b[1]*2,num=ans/2;
    int x=m-(num*b[1]),l=n+1;
    for(int i=1;i<=n;i++){
        if(a[i]*2<=b[1]){
            if(x>=a[i]) x-=a[i],ans++;
            else{ l=i;break; }
        }else break;
    }
    while(l<=n){
        if(num==0) break;
        int sum=0,cnt=0;
        while(l<=n && sum+a[l]<=b[1]+x){
            sum+=a[l],cnt++,l++;
        }
        if(cnt>=2) num--,ans+=cnt-2,x+=b[1]-sum;
        else break;
    }
    printf("%lld",ans);
    return 0;
}






