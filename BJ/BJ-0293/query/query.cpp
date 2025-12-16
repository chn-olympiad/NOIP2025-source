#include <bits/stdc++.h>
#define mi 9223372036854775808
using namespace std;

long long a[3005][3005];
long long qz[3005];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    qz[0]=0;
    memset(a,-0x3f,sizeof(a));
    for(int i=1;i<=n;i++){
        cin>>a[i][1];
        qz[i]=qz[i-1]+a[i][1];
    }
    for(int i=2;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int k=j-i+1;k<=j;k++){
                a[k][i]=max(a[k][i],qz[j]-qz[j-i]);
            }
        }
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        unsigned long long ans=0;
        int l,r;
        cin>>l>>r;
        for(int j=1;j<=n;j++){
            long long nans=-0x3f3f3f3f3f3f3f3f;
            for(int k=l;k<=r;k++){
                nans=max(nans,a[j][k]);
            }
            unsigned long long myans=nans;
            ans=ans^(myans*j);
        }
        cout<<ans<<endl;
    }
    return 0;
}
