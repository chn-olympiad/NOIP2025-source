#include<bits/stdc++.h>
#define MOD 998244353
using namespace std;
int c,T,n,m,a[5005],b[5005],cnt[5005],cnt1[5005],cnt2[5005],cnt3[5005],cnt4[5005],cnt5[5005];//cnt:<a[i],cnt1:=a[i],cnt2:=a[i]&&j<i,cnt3:<2a[i],cnt4:=2a[i],cnt5:>2a[i]
long long pw[5005],ans;
void work(int i,int j){
    int t=m,t1,t2;
    t-=cnt3[i]-(cnt[j]+cnt1[j])+cnt2[j];
    t1=cnt4[i]+cnt5[i],t2=cnt1[j]-cnt2[j]-1;

}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw[0]=1;
    for(int i=1;i<=5000;i++)
        pw[i]=pw[i-1]*2%MOD;
    scanf("%d%d",&c,&T);
    while(T--){
        unordered_map<int,int>mp;
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",a+i);
            b[i]=a[i];
            cnt2[i]=mp[a[i]];
            mp[a[i]]++;
        }
        sort(b+1,b+n+1);
        for(int i=1;i<=n;i++){
            cnt[i]=lower_bound(b+1,b+n+1,a[i])-b-1;
            cnt1[i]=upper_bound(b+1,b+n+1,a[i])-lower_bound(b+1,b+n+1,a[i]);
            cnt3[i]=lower_bound(b+1,b+n+1,2*a[i])-b-1;
            cnt4[i]=upper_bound(b+1,b+n+1,2*a[i])-lower_bound(b+1,b+n+1,2*a[i]);
            cnt5[i]=n-(upper_bound(b+1,b+n+1,2*a[i])-b)+1;
        }
        for(int i=1;i<=n;i++)
            for(int j=1;j<=n;j++){
                if(a[i]>a[j]||a[i]==a[j]&&i>j)
                    continue;
                if(a[j]>a[i]*2)
                    continue;
                work(i,j);
            }
        printf("%lld\n",(pw[n]-ans+MOD)%MOD);
    }
    return 0;
}
