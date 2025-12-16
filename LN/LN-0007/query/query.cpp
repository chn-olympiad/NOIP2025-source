#include <bits/stdc++.h>
using namespace std;
int n,q;
 long long l,r,a[50010];
 long long pr[50010];
long long qu[3010][3010];
unsigned long long ans,ze=0;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        pr[i]=pr[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                qu[i][j]=-99999999999999ll;
                if(j-i+1<l||j-i+1>r)continue;
                qu[i][j]=pr[j]-pr[i-1];
              //  cout<<i<<" "<<j<<" "<<qu[i][j]<<endl;
            }
        }
        for(int l=n-1;l>=1;l--){
            for(int i=1;i+l-1<=n;i++){
                if(i+l<=n)qu[i][i+l-1]=max(qu[i][i+l-1],qu[i][i+l]);
                if(i>1)qu[i][i+l-1]=max(qu[i][i+l-1],qu[i-1][i+l-1]);
            }
        }
        ans=0;
        for(int i=1;i<=n;i++){
           //     cout<<qu[i][i]<<" ";
            ans=ans^(ze+i*qu[i][i]);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
