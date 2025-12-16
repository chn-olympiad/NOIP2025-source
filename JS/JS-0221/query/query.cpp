#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int s[1005],n,q,L,R;
int a[1005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];s[i]=s[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>L>>R;
        ull ans=0,ans0;
        for(int j=1;j<=n;j++){
            int ans1=-114514;
            for(int k=L;k<=R;k++){
                for(int l=j-k+1;l<=j&&l+k-1<=n;l++){
                    if(l<1) continue;
                    if(ans1<s[l+k-1]-s[l-1])ans1=s[l+k-1]-s[l-1];
                }
            }
            ans0=ans1*j;
            ans=ans^ans0;
        }
        cout<<ans<<endl;
    }
    return 0;
}
