#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace cute_fzj_kuai_ruarua{
    int n,m;
    int a[100100],b[100101];
    void mian(){
        cin>>n>>m;
        int tmp=1e18+114;
        for(int i=1;i<=n;++i){
            cin>>a[i]>>b[i];
            tmp=min(tmp,a[i]+b[i]);
        }
        sort(a+1,a+n+1);
        int ans=(m/(tmp))*2;
        for(int i=1;i<=n;++i){
            m-=a[i];
            ans=max(ans,2*(m/tmp)+i);
        }
        cout<<ans<<'\n';
    }
};
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cute_fzj_kuai_ruarua::mian();
    return 0;
}

//!noip@Nov29,2025:dream