#include<iostream>
#include<algorithm>
using namespace std;
int n;
long long m;
const int nr=1e5+10;
struct node{
    int x,y;
}a[nr];
bool operator<(const node &x,const node &y){
    return x.x<y.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1);
    int minn=2e9+1;
    for(int i=1;i<=n;i++)minn=min(minn,a[i].x+a[i].y);
    int pos=n;
    long long sum=0;
    for(int i=1;i<n;i++)
        if(a[i].x+a[i+1].x>minn)
        {
            pos=i;
            break;
        }
    for(int i=1;i<=pos;i++)sum+=a[i].x;
    //cout<<minn<<" "<<pos<<" "<<sum<<'\n';
    if(sum>m)
    {
        int cnt=0;
        for(int i=1;i<=n;i++)
            if(m>=a[i].x)m-=a[i].x,cnt++;
            else break;
        cout<<cnt<<'\n';
    }
    else
    {
        long long ans=0;
        ans=max(ans,pos+(m-sum)/minn*2);
        ans=max(ans,pos-1+(m-sum+a[pos].x)/minn*2);
        cout<<ans<<'\n';
    }
    return 0;
}
