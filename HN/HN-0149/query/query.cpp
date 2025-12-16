#include<bits/stdc++.h>
using namespace std;
#define N 50010
#define ll unsigned long long
int n,a[N],q,L,R,pre[N],maxx[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int i,j;
    cin>>n;
    for(i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    int l,r;
    if(q==1){
        ll ans=0;
        cin>>L>>R;
        for(i=1;i<=n;i++){
            int maxx=-2e9;
            for(l=max(1,i-(R-L));l<=i;l++){
                for(r=i;r<=l+R-L;r++){
                    maxx=max(maxx,pre[r]-pre[l-1]);
                }
            }
            ans=ans^maxx;
        }
        cout<<ans;
        return 0;
    }
    while(q--){
        ll ans=0;
        for(i=1;i<=n;i++){
            maxx[i]=-2e9;
        }
        cin>>L>>R;
        for(i=L;i<=R;i++){
            for(l=1;l<=n-i+1;l++){
                r=l+i-1;
                for(j=l;j<=r;j++){
                    maxx[j]=max(maxx[j],pre[r]-pre[l-1]);
                }
            }
        }
        for(i=1;i<=n;i++){
            ans=ans^(i*maxx[i]);
        }
        cout<<ans<<endl;
        // for(i=1;i<=n;i++){
        //     int maxx=-2e9;
        //     for(int len=L;len<=R;len++){
        //         for(l=max(1,i-len+1);l<=i,l+len-1<=n;l++){
        //             r=l+len-1;
        //             maxx=max(maxx,pre[r]-pre[l-1]);
        //         }
        //     }
        //     cout<<"max    "<<maxx<<endl;
        //     ans=ans^maxx;
        // }
        // cout<<ans<<endl;
    }
    return 0;
}