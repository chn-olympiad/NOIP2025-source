#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
ll px[100005];
ll py[100005];
ll hq[100005];
bool flag=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>px[i]>>py[i];
        if(px[i]!=py[i])flag=1;
    }
    if(!flag){
        sort(px+1,px+1+n);
        int ans=(m/px[1]);
        cout<<ans;
        return 0;
    }
    if(flag){
        int ans=0;
        for(int i=1;i<=n;i++){
            hq[i]=px[i]+py[i];
        }
        sort(hq+1,hq+1+n);
        ans+=(m/hq[1])*2;
        m%=hq[1];
        sort(px+1,px+1+n);
        for(int i=1;i<=n;i++){
            if(m-px[i]>=0){
                m-=px[i];
                ans++;
            }
            else{
                break;
            }
        }
        cout<<ans;
    }
    return 0;
}