//wblzsbxscl,dwhsjdsclghsyd
//rwmhyjh,wydqlyf,wlyhdsy,ywlwmghdmt
//wzcztqsbh,bzssmyy
//dwydjql,smsx,wzjsls(twl)
//sxrwhxn,yrbj,rgsy
//sxrwyyan
//sto_sxr_orz
//Ypa!!!
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,ans,a[N],b[N],s[N],minadd;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%lld%lld",&a[i],&b[i]);
        if(i==1)minadd=a[i]+b[i];
        else minadd=min(minadd,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;++i){
        if(minadd*i>m)break;
        if(minadd*i==m){
            ans=max(ans,2*i);
            break;
        }
        int res=2*i+upper_bound(s+1,s+n+1,m-minadd*i)-s-1;
        ans=max(ans,res);
    }
    printf("%lld\n",ans);
    return 0;
}
/*
2 10
4 1
3 3

4

3 15
1 7
2 3
3 1

8
*/
