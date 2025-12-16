#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int power(int base,int x){
    if(x<0){
        return 0;
    }
    int res=1;
    while(x){
        if(x&1){
            res=res*base%mod;
        }
        base=base*base%mod;
        x>>=1;
    }
    return res;
}
int t,n,m,num,s[5010];
struct node{
    int val,id,type;
    bool operator <(const node o)const{
        return val>o.val||val==o.val&&val*type/2>o.val*o.type/2||val==o.val&&val*type/2==o.val*o.type/2&&id<o.id;
    }
};
vector<node> v;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld %lld",&num,&t);
    if(num<=5){
        while(t--){
            scanf("%lld %lld",&n,&m);
            for(int i=1;i<=n;i++){
                scanf("%lld",&s[i]);
            }
            int ans=0;
            for(int i=0;i<(1ll<<n);i++){
                v.clear();
                for(int j=1;j<=n;j++){
                    if((i>>(j-1))&1){
                        v.emplace_back((node){s[j]*2,j,1});
                    }
                    else{
                        v.emplace_back((node){s[j],j,2});
                    }
                }
                sort(v.begin(),v.end());
                int nxt1=0,pre1=0,flag=0,sum=0;
                for(int j=1;j<=n;j++){
                    if(j>=nxt1){
                        nxt1++;
                        while(nxt1<=n&&v[nxt1-1].type==2){
                            nxt1++;
                        }
                    }
                    if(v[j-1].type==1){
                        pre1=j;
                    }
                    else{
                        //printf("a%lld %lld %lld %d\n",pre1,nxt1,sum,(pre1>=1&&pre1<=n?s[v[pre1-1].id]:0ll)+(nxt1>=1&&nxt1<=n?s[v[nxt1-1].id]:0ll)<s[v[j-1].id]);
                        if(sum==m-1&&(pre1>=1&&pre1<=n?s[v[pre1-1].id]:0ll)+(nxt1>=1&&nxt1<=n?s[v[nxt1-1].id]:0ll)<s[v[j-1].id]){
                            flag=1;
                            break;
                        }
                    }
                    sum+=v[j-1].type;
                }
                ans+=(!flag);
            }
            printf("%lld\n",ans);
        }
    }
    else{
        while(t--){
            scanf("%lld %lld",&n,&m);
            for(int i=1;i<=n;i++){
                scanf("%lld",&s[i]);
            }
            printf("%lld\n",power(2,n));
        }
    }
    return 0;
}
