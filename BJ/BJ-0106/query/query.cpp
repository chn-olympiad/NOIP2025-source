#include<bits/stdc++.h>
#define int long long
#define ull __int128
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define fs first
#define sc second
#define ls i<<1
#define rs i<<1|1
#define pb push_back
#define pii pair<int,int>
using namespace std;
const int N=5e4+5,NN=3e3+5;
int dpl[NN][NN],dpr[NN][NN];
int n,q,a[N],sum[N];
ull mod=1;
void write(ull x)
{
    string s="";
    while(x)
    {
        s+=(x%10+'0');
        x/=10;
    }
    // cout<<s<<'\n';
    Rof(i,s.size()-1,0)
        cout<<s[i];
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    For(i,1,n)
        cin>>a[i];
    cin>>q;
    For(i,1,64) 
    {
        mod=mod*2;
    }
    // write(mod);
    if(q<=50)
    {
        For(i,1,n)
            sum[i]=sum[i-1]+a[i];
        memset(dpl,-0x3f,sizeof dpl);
        memset(dpr,-0x3f,sizeof dpr);
        For(i,1,n)
        {
            dpl[i][i]=a[i];
            For(j,i+1,n)
            {
                dpl[i][j]=max(dpl[i][j-1],sum[j]-sum[i-1]); 
            }
        }
        For(i,1,n)
        {
            dpr[i][i]=a[i];
            Rof(j,i-1,1)
                dpr[i][j]=max(dpr[i][j+1],sum[i]-sum[j-1]);
        }
        while(q--)
        {
            int l,r;cin>>l>>r;
            ull ans=0;
            ull now=-2e18;
            For(i,1,n)
            {
                now=-2e18;
                For(j,1,i)
                {
                    if(j+r-1<i)
                        continue;
                    if(j+l-1>n)
                        continue;
                    int nd=max(j+l-1,i);
                    int p=min(j+r-1,n);
                    now=max(now,ull(sum[nd]-sum[j-1]+max((int)0,dpl[nd+1][p])));
                }
                // cout<<"   "<<i<<' '<<now<<'\n';
                now=((now*i)%mod+mod)%mod;
                ans=ans^now;
            }
            write(ans);
            cout<<'\n';
        }
    }
    else
    {
        For(i,1,n)
            sum[i]=sum[i-1]+a[i];
        while(q--)
        {
            int l,r;cin>>l>>r;
            deque<int> q;
            q.push_back(1);
            ull ans=0;
            int now=sum[l];
            ans=ans^now;
            For(i,2,n)
            {
                now=0;
                while(q.front()<i-l+1)q.pop_front();
                if(i+l-1<=n)
                {
                    int k=sum[i+l-1]-sum[i-1];
                    while(!q.empty()&&sum[q.front()+l-1]-sum[q.front()-1]<k)
                        q.pop_back();
                    q.push_back(i);
                }
                now=sum[q.front()+l-1]-sum[q.front()-1];
                ans=ans^now;            
            }
            write(ans);
        }
    }
    return 0;
}