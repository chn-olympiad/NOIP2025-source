#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
const int N=5e4+5;
int a[N];
int ans[N];
signed main(){freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>m;
    for(;m--;){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++) ans[i]=-2e18;
        for(int len=l;len<=r;len++){
            int s=0;
            for(int j=1;j<=len;j++) s+=a[j];
            for(int j=1;j<=n-len+1;j++){
                for(int k=j;k<=j+len-1;k++)ans[k]=max(ans[k],s);
                s-=a[j]-a[j+len];
            }

        }
        unsigned long long fans=0;
        for(int i=1;i<=n;i++) fans^=(unsigned long long)i*(unsigned long long)ans[i];
        cout<<fans<<'\n';
    }
    return 0;
}