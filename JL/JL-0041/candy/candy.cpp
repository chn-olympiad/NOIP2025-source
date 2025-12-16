#include<bits/stdc++.h>
#define maxn 10086
using namespace std;
struct candy{
    long long x,y,sum;
}c[maxn];
long long n,ans,xsort[maxn],ssort[maxn],xfound[maxn],sfound[maxn],mid;
long long m;
// bool flag[maxn],mp[maxn];
// void act(int root,int cnt,long long money){
//     money+=sweet[root];
//     if(money>=m)return;
//     ans=max(ans,cnt);
//     mp[found[root]]=!mp[found[root]];
//     for(int i=1;i<=2*n;i++){
//         if(mp[found[i]]!=flag[i])continue;
//         act(i,cnt+1,money);
//         break;
//     }
//     mp[found[root]]=!mp[found[root]];
//     return;
// }
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(long long i=1;i<=n;i++){
        scanf("%lld%lld",&c[i].x,&c[i].y);
        c[i].sum=c[i].x+c[i].y;
        xsort[i]=c[i].x;
        ssort[i]=c[i].sum;
    }
    sort(xsort+1,xsort+1+n);
    sort(ssort+1,ssort+1+n);
    // // for(int i=1;i<=n;i++){
    // //    for(int j=1;j<=n;j++){
    // //         if(xsort[i]==c[j].x){
    // //             xfound[i]=j;
    // //         }
    // //         if(ssort[i]==c[j].sum){
    // //             sfound[i]=j;
    // //         }
    // //     }
    // // }
    // for(int i=1;i<=n;i++){
    //     cout<<xsort[i]<<' ';
    // }
    // cout<<'\n';
    // for(int i=1;i<=n;i++){
    //     cout<<ssort[i]<<' ';
    // }
    // cout<<'\n';
    for(int i=1;i<=n;i++){
        if(m-xsort[i]<0){
            break;
        }
        if(xsort[i]>ssort[1]/2){
            mid=i;
            break;
        }
        ans++;
        m-=xsort[i];
    }
    while(m-ssort[1]>=0){
        ans+=2;
        m-=ssort[1];
    }
    for(int i=mid;i<=n;i++){
        // cout<<"not break"<<m-xsort[i]<<'\n';
        if(m-xsort[i]<0){
            break;
        }
        m-=xsort[i];
        ans++;
    }
    printf("%lld",ans);
    fclose(stdin);
    fclose(stdout);
    return 0;
}