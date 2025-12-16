#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int len=1e5+5;
int n,f[len],s,mn=2e9+10;
ll m,ans,ans2,ans3,tmp;
bool vis[len];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    tmp=m;
    for(int i=1;i<=n;i++){
        cin>>f[i]>>s;
        mn=min(mn,f[i]+s);
    }
    ans3=(m/mn)*2;
    tmp=m%mn;
    sort(f+1,f+1+n);
    for(int i=1;i<=n;i++){
        if(tmp>=f[i]) tmp-=f[i],ans3++;
        else break;
    }
    tmp=m;
    int l=1,r=n,i=1;
    for(;i<=n;i+=2){
        if(f[i]+f[i+1]<mn&&i+1<=n&&m>=f[i]+f[i+1]) ans+=2,m-=f[i]+f[i+1];
        else break;
    }
    for(int l=1;l<r;l++){
        while(r>l&&f[l]+f[r]>=mn) r--;
        if(r<=l||tmp<=f[l]+f[r]) break;
        vis[l]=vis[r]=1;
        ans2+=2,tmp-=f[l]+f[r],r--;
    }
    ans+=(m/mn)*2;
    ans2+=(tmp/mn)*2;
    tmp=tmp%mn;
    for(;l<=n;l++){
        if(tmp>=f[l]&&!vis[l]) ans2++,tmp-=f[l];
    }
    m=m%mn;
    for(;i<=n;i++){
        if(m>=f[i]) ans++,m-=f[i];
        else break;
    }
    cout<<max(max(ans3,ans2),ans)<<'\n';
    return 0;
}
