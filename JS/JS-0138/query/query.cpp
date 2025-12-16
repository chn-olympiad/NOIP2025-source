#include<bits/stdc++.h>
using namespace std;
#define ll long long
unsigned long long p=((unsigned long long)(1)<<64),ans;
const int maxn=5e4+10;
ll n,a[maxn],q,sum[maxn];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    cin>>q;
    ll r,l;
    for(int i=1;i<=q;i++){
        cin>>l>>r;
        //for(int i=1;i<=n;i++)sum[i]=-10000000000;
        for(int len=l;len<=r;len++){
            for(int j=1;j+len-1<=n;j++){
                for(int h=j;h<=j+len-1;h++)sum[h]=max(sum[h],a[j+len-1]-a[j-1]);
            }
        }
        ans=0;
        for(int i=1;i<=n;i++){
            ans=ans^((i*sum[i]));
        }
        printf("%lld\n",ans);
    }
    return 0;
}

