#include<bits/stdc++.h>
#define CMO 998244353
#define LL long long
using namespace std;
    int c,T;
    int n,m,p,k;
    LL ans;
    LL jc[10001],jcn[10001],m2[10001];
    int a[5001];
bool cmp(int x,int y){
    return x>y;
}
LL mi(LL x,int y){
    if(y==0)return 1;
    if(y==1)return x;
    int z=mi(x,y/2);
    if(y%2==0)return z*z%CMO;
    else return z*x%CMO*z%CMO;
}
LL cc(int x,int y){
    return jc[x]*jcn[y]%CMO*jcn[x-y]%CMO;
}
LL scd(int x,int y,int z){
    int h2=0,q2=0,z1=0;
    for(int i=1;i<=n;i++){
        if(a[i]*2<=y)h2++;
        else if(a[i]>=x)q2++;
        else z1++;
    }
    LL s=0;
    for(int i=0;i<=(m-2)/2&&i<=q2+z1;i++){//i ge w=2
        for(int j=max(0,i-q2);j<=min(i,z1);j++){
            s+=cc(z1,j)*cc(q2,i-j)%CMO*m2[h2]%CMO;
            s%=CMO;
        }
    }
    return s%CMO;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    jc[0]=1;m2[0]=1;
    for(int i=1;i<=10000;i++){
        jc[i]=jc[i-1]*i&CMO;
        jcn[i]=mi(jc[i],CMO-2);
        m2[i]=m2[i-1]*2%CMO;
    }
    int s;
    while(T--){
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            for(int k=1;k<=n;k++){
                if(k==i)continue;
                if(a[k]*2<=a[i])break;
                ans+=scd(a[k]*2,a[i],m-2)%CMO;
                ans%=CMO;
            }
        }
        ans=m2[n]-ans;
        ans+=CMO;
        ans%=CMO;
        printf("%lld",ans);
    }
    return 0;
}
            // sa[i].first=a[i];
            // sa[i].second=i;
        // sort(sa+1,sa+n+1,cmp);
// bool cmp(pair<int,int>x,pair<int,int>y){
//     if(x.first==y.first)return x.second<y.second;
//     return x.first>y.first;
// }
// int efd(int x){//return min a[i] make a[i]*2>x
//     int l=1,r=n,m,ans=-1;
//     while(l<=r){
//         m=(l+r)/2;
//         if(sa[m].first*2>x)ans=sa[m].second,l=m+1;
//         else r=m-1;
//     }
//     return ans;
// }