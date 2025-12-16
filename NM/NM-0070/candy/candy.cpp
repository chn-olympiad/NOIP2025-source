#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
int ans=0,a,sy;
ll jgj[100005],jgo[100005],num[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio();
    cin.tie(NULL);
    cout.tie(NULL);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>jgj[i]>>jgo[i];
        num[i]=jgj[i]+jgo[i];
    }
    sort(num+1,num+n+1);
    a=m/num[1];
    sy=m-a*num[1];
    ans=a*2;
    sort(jgj+1,jgj+n+1);
    ll g=1;
    while(sy>0){
        if(jgj[g]<=sy){
            ans++;
            sy-=jgj[g];
            g++;
        }
        else break;
    }
    cout<<ans;
    return 0;
    }
