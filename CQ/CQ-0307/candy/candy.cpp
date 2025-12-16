#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N=1e5+5;
int n,cnt;LL m,ans,a[N][2],s=2e9;
struct node{
    LL num,sum,k;
    friend bool operator<(node a,node b){return a.k!=b.k?a.k<b.k:a.num>b.num;}
}p[N<<1];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m),cnt=n+1;
    for(int i=1;i<=n;i++)
        scanf("%lld%lld",&a[i][0],&a[i][1]),
        p[i]=node{1,a[i][0],a[i][0]*2},s=min(s,a[i][0]+a[i][1]);
    p[n+1]=node{2,s,s};
    sort(p+1,p+1+cnt);
    for(LL i=1,tmp,lst=0;i<=cnt;i++)
        if(m>=p[i].sum){
            if(p[i].num==1) ans++,m-=p[i].sum,lst=i;
            else{
                if(lst) ans=max(ans+(m/p[i].sum)*2,ans-1+((m+p[lst].sum)/p[i].sum)*2);
                else ans=ans+(m/p[i].sum)*2;
                break;
            }
        }
    printf("%lld",ans);
    return 0;
}