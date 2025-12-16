#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int a[111111],b[111111],s[111111];
int aa[111111];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int mini=2000000001;
    int bh=-1;
    int cost=0;
    int ans=0;
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>a[i]>>b[i];
        aa[i]=a[i];
        if(a[i]+b[i]<mini || (a[i]+b[i]==mini && a[i]>a[bh])){
            mini=a[i]+b[i];
            bh=i;
        }
    }
    sort(aa,aa+n);
    int bhh=0;
    for(int i=0;i<n;i++){
        if(aa[i]<=floor((mini+0.00)/(2.00))){
            ans++;
            cost+=aa[i];
        }
        else {
            bhh=i;
            break;
        }
        if(cost>m){
            cout<<(ans-1)<<endl;
            return 0;
        }
    }
    //cout<<mini<<" "<<bh<<" "<<cost<<" "<<m<<" "<<ans<<endl;
    if(cost==m){
        cout<<ans<<endl;
        return 0;
    }
    m-=cost;
    m+=a[bh];
    ans--;
    ans+=(floor((m+0.00)/(mini+0.00)))*2;
    m-=floor((m+0.00)/(mini+0.00))*mini;
    for(int i=bhh;i<n;i++){
        if(aa[i]>a[bh]){
            m-=a[bh];
            ans++;
            a[bh]=m+m;
            if(m<0){
                cout<<(ans-1)<<endl;
                return 0;
            }
        }
        m-=aa[i];
        ans++;
        if(m<0){
            cout<<(ans-1)<<endl;
            return 0;
        }
    }
    cout<<ans<<endl;
    return 0;
}
/*
NN     N    OOOO   IIIIIIII PPPPPP   RP++
N N    N   OO  OO     II    P    PP  RP++
N  N   N  OO    OO    II    P    PP  RP++
N   N  N  OO    OO    II    PPPPPP   RP++
N    N N   OO  OO     II    PP       RP++
N     NN    OOOO   IIIIIIII PP       RP++
*/
