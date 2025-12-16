#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50005;
int n;
int a[N];
int ans[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    int q;
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;i++) ans[i]=LLONG_MIN;
        for(int l=1;l<=n;l++){
            for(int r=l+L-1;r<=min(n,l+R-1);r++){
                for(int i=l;i<=r;i++) ans[i]=max(ans[i],a[r]-a[l-1]);
            }
        }
        unsigned long long ANS=0;
        for(int i=1;i<=n;i++) ANS=ANS^(((unsigned long long)0+ans[i])*i);
        cout<<ANS<<'\n';
    }
    return 0;
}