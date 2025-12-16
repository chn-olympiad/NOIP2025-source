#include<bits/stdc++.h>
#define int long long
using namespace std;
const unsigned int N=1005;
int n,q,L,R;
unsigned int Ans,a[N],ans[N];
signed main(){
    ios::sync_with_stdio(false);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    cin>>q;
    while(q--){
        cin>>L>>R,Ans=0;
        for(int i=1;i<=n;i++)ans[i]=0;
        for(int i=1;i<=n;i++)
            for(int l=1;l<=i;l++)
                for(int r=i;r<=n;r++){
                    int le=r-l+1;
                    if(le<L||le>R)continue;
                    ans[i]=max(ans[i],a[r]-a[l-1]);
                }
        for(int i=1;i<=n;i++)Ans^=ans[i]*i;
        cout<<Ans<<'\n';
    }
    return 0;
}