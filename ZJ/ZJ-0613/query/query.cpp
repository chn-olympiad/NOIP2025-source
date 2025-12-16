#include<bits/stdc++.h>
using namespace std;
#define N 50010
#define LL long long
#define ULL unsigned long long
LL b[N];
LL an[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>b[i];
    for(int i=1;i<=n;i++) b[i]+=b[i-1];
    cin>>q;
    while(q--){
        ULL ans=0;
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            an[i]=LONG_LONG_MIN;
            for(int j=l;j<=r;j++){
                for(int k=max(i-j+1,1);k<=min(i,n-j+1);k++){
                    //cout<<i<<' '<<k<<' '<<k+j-1<<'\n';
                    an[i]=max(an[i],b[k+j-1]-b[k-1]);
                }
            }//cout<<an[i]<<' ';
            ans^=i*an[i];
        }cout<<ans<<'\n';
    }
    return 0;
}
