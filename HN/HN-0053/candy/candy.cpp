#include<bits/stdc++.h>
using namespace std;
int n;
typedef long long vt;
const vt Infv=1e18;
vt vm;
const int N=1e5+5;
vt v1[N];
typedef long long anst;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>vm;
    vt v2;
    vt v12min=Infv;
    for(int i=1;i<=n;++i){
        cin>>v1[i]>>v2;
        v12min=min(v12min,v1[i]+v2);
    }
    sort(v1+1,v1+n+1);
    anst ans=0;
    vt sumv1=0;
    v1[0]=0;
    for(int i=0;i<=n;++i){
        sumv1+=v1[i];
        if(vm<sumv1){
            break;
        }
        ans=max(ans,anst(i)+((vm-sumv1)/v12min<<1));
    }
    cout<<ans;
    return 0;
}