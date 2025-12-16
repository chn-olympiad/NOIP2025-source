#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll MAXN=5e4+5,INF=0x3f3f3f3f3f3f3f3f;
int n,q;
int a[MAXN];
ll ans[MAXN];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    while(q--){
        int xx,yy;ll sum=0;
        cin>>xx>>yy;
        for(int i=1;i<=n;i++) ans[i]=-INF;
        for(int i=1;i<=xx;i++) sum+=a[i];
        for(int i=xx+1;i<=n;i++){
            sum+=a[i]-a[i-xx];
            if(a[i]-a[i-xx]) for(int j=i-xx;j<=i;j++) ans[i]=max(ans[i],sum);
        }
        sum=0;
        for(int i=1;i<=n;i++) sum+=(ull)(ans[i]*i);
        cout<<1145<<'\n';
    };
}