#include<bits/stdc++.h>
#define ll unsigned long long
#define fir first
#define sec second
#define mp make_pair
#define pb push_back
#define pq priority_queue
#define endl '\n'
#define testing cout<<"NOIP2025RP++!!!"<<endl
#define gc getchar_unlocked

using namespace std;
const ll N=1e5+5;
ll n,m,ans=0,cnt[N],mnsum=1e18+10;
struct price{ll odd,even,sum,id;}val[N];
bool cmp1(price x,price y){return x.odd<y.odd;}
bool cmp2(price x,price y){return x.sum<y.sum;}
bool cmp3(price x,price y){return x.even<y.even;}
bool cmp4(price x,price y){return x.id<y.id;}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //testing;
    cin>>n>>m;
    memset(cnt,0,sizeof(cnt));
    for(int i=1;i<=n;i++)
    {
        cin>>val[i].odd>>val[i].even;
        val[i].sum=val[i].odd+val[i].even;
        mnsum=min(mnsum,val[i].sum);
        val[i].id=i;
    }
    sort(val+1,val+n+1,cmp2);
    for(int i=1;i<=n;i++)
    {
        cnt[val[i].id]+=(m/val[i].sum)*2;
        m%=val[i].sum;
        /*if(!(val[i].even<val[i+1].odd&&i<n)&&i!=n)
        {
            cnt[val[i].id]-=2;
            m+=val[i].sum;
        }*/
    }
    sort(val+1,val+n+1,cmp3);
    for(int i=1;i<=n;i++)
    {
        if(cnt[val[i].id]%2==1&&val[i].even<mnsum&&m>=val[i].even)cnt[val[i].id]++,m-=val[i].even;
        if(val[i].even>=mnsum)break;
    }
    sort(val+1,val+n+1,cmp1);
    for(int i=1;i<=n;i++)
    {
        if(cnt[val[i].id]%2==0&&val[i].odd<mnsum&&m>=val[i].odd)cnt[val[i].id]++,m-=val[i].odd;
        if(val[i].odd>=mnsum)break;
    }
    sort(val+1,val+n+1,cmp4);
    for(int i=1;i<=n;i++)ans+=cnt[i];//,cout<<cnt[i]<<endl;
    cout<<ans<<endl;
    return 0;
}
