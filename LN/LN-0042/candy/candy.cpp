#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#define int long long
using namespace std;
const int Maxn=100005;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int x,y;
    int minxy;
    int px[Maxn]={};
    for(int i=0;i<n;i++){
        cin>>x>>y;
        if(i==0){
            minxy=x+y;
        }
        minxy=min(x+y,minxy);
        px[i]=x;
    }
    sort(px,px+n);
    /*cout<<minxy<<endl;
    for(int i=0;i<n;i++){
        cout<<px[i]<<" ";
    }
    cout<<endl;*/
    int ans=0,p=1;
    if(px[0]+px[1]<minxy){
        ans++;
        while(px[p]+px[p-1]<minxy&&p<n){
            m-=px[p];
            p++;
            ans++;
        }
    }
    //cout<<ans<<endl;
    ans+=2*(m/minxy);
    m%=minxy;
    //cout<<ans<<endl;
    while(m>=px[p]&&p<n){
        m-=px[p];
        p++;
        ans++;
    }
    cout<<ans<<endl;
    return 0;
}
