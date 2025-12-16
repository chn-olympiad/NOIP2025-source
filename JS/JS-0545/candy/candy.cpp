#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e5+10;
int n,m;
bool flag_1=true;
bool flag_2=true;
int x[MAXN],y[MAXN],sum[MAXN];
int ans=0;
priority_queue<int> a,b;
unordered_map<int,int> mp;
unordered_map<int,int> mpp;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>mp[x[i]];
        sum[i]=x[i]+mp[x[i]];
        mpp[sum[i]]=x[i];
        if(x[i]!=mp[x[i]]) flag_1=false;
        if(x[i]<mp[x[i]]) flag_2=false;
        //a.push(x[i]),b.push(y[i]);
    }
    if(flag_1)
    {
        int minn=1e18;
        for(int i=1;i<=n;i++)
        {
            if(x[i]<=minn) minn=x[i];

        }
        cout<<m/minn<<"\n";
        return 0;
    }
    if(n==1)
        {
            if(m%(x[1]+mp[x[1]])>=x[1]) cout<<m/(x[1]+mp[x[1]])*2+1<<"\n";
            else cout<<m/(x[1]+mp[x[1]])*2<<"\n";
            return 0;
        }
    sort(x,x+n+1);
    sort(sum,sum+n+1);
    while((((sum[1]>x[1]+x[2])&&(ans%2==0))||(ans%2!=0))&&m>0)
    {
        m-=x[1];
        int linshi=x[1];
        x[1]=mp[x[1]];
        mp[x[1]]=linshi;
        ans++;
        sort(x,x+n+1);
    }
    sort(x,x+n+1);
    /*cout<<x[1]<<" "<<mp[x[1]]<<endl;
    cout<<ans<<endl;
    cout<<m<<endl;
    cout<<mpp[sum[1]]<<endl;
    cout<<sum[1]<<endl;*/
    if(m%sum[1]>=x[1]) cout<<ans+m/(sum[1])*2+1<<"\n";
    else  cout<<ans+m/(sum[1])*2<<"\n";
    return 0;
}
