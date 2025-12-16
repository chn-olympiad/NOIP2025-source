#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,mmin=0x3f3f3f3f,f,idx=0,cnt=0,ans,stt,mm;
ll a[100010][3];
pair<ll,ll> b[100010];
stack<ll> st;
ll dp[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i][1]>>a[i][2];
        mmin=min(mmin,a[i][1]+a[i][2]);
    }
    for(int i=1;i<=n;i++)
    {
        if(a[i][1]+a[i][2]==mmin)
        {
            b[++idx]=make_pair(a[i][1],a[i][2]);
            if(2*a[i][1]<=mmin)
            {
                cnt+=a[i][1];
            }
        }
        else if(2*a[i][1]<=mmin)
        {
            b[++idx]=make_pair(a[i][1],-1);
            cnt+=a[i][1];
        }
    }
    sort(b+1,b+idx+1);
    ans=((m-cnt)/mmin)*2;
    m-=(mmin/2)*ans;
    stt=ans;
    /*
    cout<<ans<<" "<<m<<" "<<mmin<<endl;
    for(int i=1;i<=idx;i++)
    {
        cout<<b[i].first<<" "<<b[i].second<<endl;
    }
    */
    while(m>=0)
    {
        cnt=stt;mm=m;
        for(int i=1;i<=idx;)
        {
            f=b[i].first;
            if(!st.empty()&&b[i].first>st.top())
            {
                f=st.top();
                st.pop();
            }
            else
            {
                if(b[i].second!=-1)
                {
                    st.push(b[i].second);
                }
                i++;
            }
            if(mm>=f)
            {
                cnt++;
                mm-=f;
            }
            else
            {
                break;
            }
        }
        while(!st.empty())
        {
            st.pop();
        }
        ans=max(cnt,ans);
        m-=mmin;stt+=2;
    }
    cout<<ans<<endl;
    return 0;
}
