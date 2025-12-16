#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define debug(a) cout<<#a<<"="<<a<<"\n";
using namespace std;
const long long N=2e5+7;
long long n,m,a[N],s[N],q[N],an[N],l,r;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>m;
    rep(i,1,m){
        long long ll,rr;
        unsigned long long ans=0;
        cin>>ll>>rr;
        rep(j,1,n) an[j]=-1e18;
        rep(len,ll,rr){
            l=1,r=0;
            rep(j,1,n){
                if(j+len-1<=n){
                    while(l<=r&&s[q[r]+len-1]-s[q[r]-1]<=s[j+len-1]-s[j-1]) r--;
                    q[++r]=j;
                }
                while(l<=r&&q[l]+len-1<j) l++;
                an[j]=max(an[j],s[q[l]+len-1]-s[q[l]-1]);
            }
        }
        rep(j,1,n){
            an[j]*=j;
            ans^=an[j];
        }
        cout<<ans<<"\n";
    }
    return 0;
}