#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct kkk{
    int a,b;
}a[100005];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].a>>a[i].b;
    sort(a+1,a+n+1,[](kkk x,kkk y){return x.a<y.a;});
    int ans=0,sum=1e18,cnt=0;
    for(int i=1;i<=n;i++)sum=min(sum,a[i].a+a[i].b);
    ans=m/sum*2;
    for(int i=1;i<=n;i++){
        cnt+=a[i].a;
        if(cnt<=m)ans=max(ans,i+(m-cnt)/sum*2);
    }cout<<ans;
    return 0;
}
/*
da le yi nian bai
gan jue hui zha

? shui shen zen me zai pang bian
ta bu shi jia liu le ma
ke neng hao le

shi zhen de bao zha le
wo tao yan shu shu ti
dan wo cai chu yi()()()
qwqwqwq
*/