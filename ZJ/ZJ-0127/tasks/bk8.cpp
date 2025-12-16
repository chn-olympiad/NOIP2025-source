#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int n,q;
int a[N],pre[N],ans[N];
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;++i){
            ans[i]=-1e18;
            for(int l=i-R+1;l<=i;++l){
                for(int r=max(i,l+L-1);r<=l+R-1;++r){
                    ans[i]=max(ans[i],pre[r]-pre[l-1]);
                }
            }
        }
        ull Ans=0;
        for(int i=1;i<=n;++i){
            __int128 tt=1;
            tt<<=64;
            if(ans[i]<0)tt=tt-ans[i];
            else tt=ans[i];
            Ans^=(ull)i*tt;
            cout<<ans[i]<<" ";
        }
        cout<<"\n";
        cout<<Ans<<"\n";
    }
}