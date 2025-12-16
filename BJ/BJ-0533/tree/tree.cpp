#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        for(int i=1;i<n;i++){
            int x; cin>>x;
        }

        int ans; ans=0;
        for(int i=0;i<=n;i++){
            ans=max(i*1+n-i+2,ans);
        }

        cout<<ans<<endl;
    }
}
/*
Take me to where you are, won't you?
TIll then, I'll keep struggling
Curse of justice, you don't know.
*/