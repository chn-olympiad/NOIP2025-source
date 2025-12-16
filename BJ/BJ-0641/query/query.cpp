#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int n,q;
int a[N],s[N],k[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        memset(k,-0x3f3f3f,sizeof k);
        for(int i=1;i<=n;i++){
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    if(i>=l&&i<=r&&r-l+1>=L&&r-l+1<=R)
                    k[i]=max(k[i],s[r]-s[l-1]);
                }
            }
        //cout<<k[i]<<" ";
        }
        ull ans=0;
        for(int i=1;i<=n;i++){
            ans^=(ull)(i*k[i]);
            //cout<<ans<<" ";
        }
        cout<<ans<<endl;
    }
    return 0;
}

