#include<bits/stdc++.h>
namespace wsz_sp
{
    using namespace std;
    #define F(i,x,y) for(i=x;i<=y;i++)
    #define rF(i,x,y) for(i=x;i>=y;i--)
    #define int long long
    #define endl '\n'
    void cout_better()
    {
        ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
        return;
    }
    const __int128 MOD=(((__int128)1)<<64)-1;
}
using namespace wsz_sp;
int n,a[50005],q,ans[50005];
void prt(__int128 x)
{
    stack<int> st;
    while(x)
    {
        st.push(x%10);
        x/=10;
    }
    while(!st.empty())
    {
        cout<<st.top();
        st.pop();
    }
    cout<<'\n';
    return;
}
void solve()
{
    cin>>n;
    int i,j;
    F(i,1,n) cin>>a[i];
    cin>>q;
    while(q--)
    {
        int l,r,len;
        memset(ans,0x80,sizeof ans);
        cin>>l>>r;
        F(len,l,r)
        {
            deque<pair<int,int> > q;
            int sum=0;
            F(i,1,len) sum+=a[i];
            F(i,1,n-len+1) 
            {
                while(!q.empty()&&q.back().first<sum) q.pop_back();
                q.push_back({sum,i});
                while(q.front().second<i-len+1) q.pop_front();
                ans[i]=max(ans[i],q.front().first);
                sum=sum-a[i]+a[i+len];
            }
            F(i,i,n) 
            {
                while(q.front().second<i-len+1) q.pop_front();
                ans[i]=max(ans[i],q.front().first);
            }
        }
        __int128 pr=0;
        F(i,1,n) 
        {
            if(ans[i]<0) pr=pr^(__int128(i*ans[i])+MOD+1);
            else pr=pr^(__int128(i*ans[i])&MOD);
        }
        prt(pr);
    }
    return;
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cout_better();
    int T=1;
    //cin>>T;
    while(T--) solve();
}