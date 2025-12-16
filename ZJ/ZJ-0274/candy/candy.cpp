#include<bits/stdc++.h>
using namespace std;
const int ptc=1e5+10;
typedef long long ll;
ll jc[ptc],oc[ptc];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    for(int i=0;i<n;i++)
    {
        int jv,ov;
        scanf("%d%d",&jv,&ov);
        jc[i]=jv;
        oc[i]=ov+jv;
    }
    ll moc=0x3f3f3f3f3f3f3f3f;
    for(int i=0;i<n;i++)moc=min(moc,oc[i]);
    sort(jc,jc+n);
    int j=0;
    ll bans=0;
    for(;j<n-1;j++)
    {
        if(jc[j]+jc[j+1]>moc)break;
        bans++;
        m-=jc[j];
    }
    ll cb=m/moc;
    bans+=cb*2;
    m-=cb*moc;
    if(m>=jc[j])bans++;
//    ll bans=m/moc;
//    ll rem=m-bans*moc;
//    bans*=2;
//feropen("candy.in","r",stdin);
//    sort(jc,jc+n);
//    for(int i=0;i<n;i++)
//    {
//        if(rem>=jc[i])
//        {
//            bans++;
//            rem-=jc[i];
//        }
//    }
    printf("%lld",bans);
}
