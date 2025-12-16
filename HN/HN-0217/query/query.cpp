#include "bits/stdc++.h"
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5*1e4+5;
int n,q;
int a[N],sum[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int x,y; cin>>x>>y;
        //q=1
        ull ans;
        for(int i=1;i<=n;i++){
            int mx=-INT_MAX;
            for(int l=max(1,i-y+1);l<=i;l++){
                for(int r=max(i,x);r<=l+y-1;r++){
                    mx=max(mx,sum[r]-sum[l-1]);
                    //cout<<mx<<" "<<l<<" "<<r<<endl;
                }
            }
            if(i==1) ans=i*mx;
            else ans=(ans^(i*mx%ULONG_MAX));
            //cout<<mx<<endl;
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*
//想必是线段树了

*/
