#include<bits/stdc++.h>
using namespace std;
long long a[114514],t,ans;
int n,q,l,r;
vector<long long> k;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",a+i);
    }
    scanf("%d",&q);
    while(q--){
        scanf("%d%d",&l,&r);
        for(int i=1;i<=n-r+l-1;i++){
                t=0;
            for(int j=i+l;j<=i+r;j++){
                t=max(t,a[j]);
            }
            k.push_back(t);
        }
        for(auto i:k){
            ans^=i;
        }
        printf("%lld\n",ans);
        ans=0;
        k.clear();
    }
    return 0;
}
