#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
const int N=3002;
int a[N];
long long s[N],cnt[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        ll ans=0;
        for(int i=1;i<=n;i++){
            cnt[i]=-2e18;
            for(int j=l;j<=r;j++){
                for(int k=max(1,i-j+1);k<=min(i,n-j+1);k++){
                    cnt[i]=max(cnt[i],s[k+j-1]-s[k-1]);
                }
            }
            ans^=((ll)cnt[i]*i);
        }
        cout<<ans<<'\n';
    }
    return 0;
}