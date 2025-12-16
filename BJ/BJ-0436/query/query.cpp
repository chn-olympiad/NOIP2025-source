#include<bits/stdc++.h>
using namespace std;

const int maxn=5e4+5;
int n,a[maxn],q,l,r;
long long s[maxn],an[maxn];
unsigned long long ans=0;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    scanf("%d",&q);
    while(q--){
        scanf("%d%d",&l,&r);ans=0;
        memset(an,0xcf,sizeof(an));
        for(int i=1;i<=n;i++){
            long long cur=-9e18;
            for(int j=min(n,r+i-1);j>=l+i-1;j--){
                cur=max(cur,s[j]-s[i-1]);an[j]=max(an[j],cur);
            }
            for(int j=min(l+i-2,n);j>=i;j--) an[j]=max(an[j],cur);
        }
        for(int k=1;k<=n;k++){
            ans^=(1ull*k*an[k]);
        }
        cout<<ans<<endl;
    }
    return 0;
}
