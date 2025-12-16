#include<bits/stdc++.h>
#define F first
#define S second
using namespace std;
long long n,f[100005][2],t[100005],m,cnt;
pair<int,pair<int,int> > mts[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ios_base::sync_with_stdio(false);
    for(int i=1;i<=n;i++)
    {
        cin>>f[i][0]>>f[i][1];
        t[i]=f[i][0]+f[i][1];
    }
    sort(t+1,t+n+1);
    for(int i=1;i<=n;i++)
        mts[i]=make_pair(f[i][0],make_pair(i,0));
    for(int i=1;i<=n;i++)
        if(mts[i].F*1.00<t[1]*1.00/2&&m>=mts[i].F)
        {
            m-=mts[i].F; cnt++;
            mts[i]=make_pair(f[mts[i].S.F][!mts[i].S.S],make_pair(mts[i].S.F,!mts[i].S.S));
        }
    cnt+=m/t[1]*2; m%=t[1];
    sort(mts+1,mts+n+1);
    if(m>=mts[1].F) cnt++;
    cout<<cnt<<endl;
    return 0;
}
//FIGHT       //ACT         //ITEM        //MERCY
//You prayed this code can AC.
//Nothing happened..?
