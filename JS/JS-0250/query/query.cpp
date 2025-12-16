#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline bool chmax(T &a,const T &b){return a<b?a=b,true:false;}
typedef long long ll;
int n,q;
int a[500001]={};
ll s[500004]={},k[500004]={},ans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    scanf("%d",&q);
    for(int i=1;i<=q;i++){
        ans=0;
        int l,r;
        scanf("%d%d",&l,&r);
        for(int j=1;j<=n;j++)k[j]=-1e10;
        for(int j=1;j<=n;j++){
            for(int t=l;t<=r;t++){
                for(int p=j-t+1;p<=j;p++){
                    if(p<=0)continue;
                    chmax(k[j],s[p+t-1]-s[p-1]);
                }
            }
            ans=(ans^k[j]);
        }
        printf("%lld\n",ans);
    }
    return 0;
}