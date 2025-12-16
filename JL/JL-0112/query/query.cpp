#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define ll unsigned long long
using namespace std;
const int N=1e5+5;
int n,q,a[N],s[N];

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int l,r,k[N];
        cin>>l>>r;
        unsigned long long ans=0;
        priority_queue<PII>q[r-l+3];
        for(int i=1;i<=n;i++){
            int mx=-1e17;
            for(int j=0;j<=r-l;j++){
                if(i+l-j-1<=n)q[j].push({s[i+l+j-1]-s[i-1],i+l+j-1});
                while(q[j].top().second<i)q[j].pop();
                mx=max(mx,q[j].top().first);
            }
            k[i]=mx;
        }
        for(int i=1;i<=n;i++){
            if(k[i]<0)ans=(ans^(0+k[i]*i));
            else ans=(ans^(k[i]*i));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
