#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
#define lf (x<<1)
#define rt (x<<1|1)
#define mid ((l+r)>>1)
int a[50001],l[1030],r[1030];
long long s[50001],query[3001][3001],queryB[50001][33];
long long t[200001];
void changeA(int x,int l,int r,int ll,int rr,long long v)
{
    if(ll <= l && r <= rr) {t[x] = max(t[x],v); return;}
    t[lf] = max(t[x],t[lf]);
    t[rt] = max(t[x],t[rt]);
    if(ll <= mid) changeA(lf,l,mid,ll,rr,v);
    if(rr > mid) changeA(rt,mid+1,r,ll,rr,v);
}
unsigned long long ansA;
void queryA(int x,int l,int r)
{
    if(l == r)
    {
        long long now = t[l];
        unsigned long long nows;
        if(now < 0) nows = (1ll<<63) + now*l + (1ll<<63);
        else nows = now*l;
        ansA ^= nows;
        return;
    }
    t[lf] = max(t[x],t[lf]);
    t[rt] = max(t[x],t[rt]);
    queryA(lf,l,mid); queryA(rt,mid+1,r);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.sync_with_stdio(false);
    cout.sync_with_stdio(false);
    int n; cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
        s[i] = a[i] + s[i-1];
    }
    // build(1,1,n);
    int q; cin >> q;
    bool spA = 1,spB = 1;
    for(int i = 1;i <= q;i++)
    {
        cin >> l[i] >> r[i];
        if(r[i] > 32) spB = 0;
        if(l[i] != r[i]) spA = 0;
    }
    if(spA) // #6,#7
    {
        for(int i = 1;i <= q;i++)
        {
            ansA = 0; memset(t,-0x3f,sizeof(t));
            for(int j = 1;j <= n-l[i]+1;j++)
                changeA(1,1,n,j,j+l[i]-1,s[j+l[i]-1]-s[j-1]);
            queryA(1,1,n);
            cout << ansA << endl;
        }
    }
    else if(spB) // #8,#9,#10
    {
        for(int i = 1;i <= n;i++)
        {
            queryB[i][0] = s[i];
            for(int j = i+1;j <= min(n,i+31);j++)
                queryB[i][j-i] = max(queryB[i][j-i-1],s[j]);
        }
        for(int i = 1;i <= q;i++)
        {
            unsigned long long ans = 0;
            for(int j = 1;j <= n;j++)
            {
                long long now = -1e10;
                // cout << max(1,j-r[i]+1) << " " << min(j,n-l[i]+1) << endl;
                for(int st = max(1,j-r[i]+1);st <= min(j,n-l[i]+1);st++)
                {
                    now = max(now,queryB[max(j,st+l[i]-1)][min(n,st+r[i]-1)-max(j,st+l[i]-1)]-s[st-1]);
                }
                // cout << now << endl;
                unsigned long long nows;
                if(now < 0) nows = (1ll<<63) + now*j + (1ll<<63);
                else nows = now*j;
                ans ^= nows;
            }
            cout << ans << endl;
        }
    }
    else // #1,#2,#3
    {
        for(int i = 1;i <= n;i++)
        {
            query[i][i] = s[i];
            for(int j = i+1;j <= n;j++)
                query[i][j] = max(query[i][j-1],s[j]);
        }
        for(int i = 1;i <= q;i++)
        {
            unsigned long long ans = 0;
            for(int j = 1;j <= n;j++)
            {
                long long now = -1e10;
                // cout << max(1,j-r[i]+1) << " " << min(j,n-l[i]+1) << endl;
                for(int st = max(1,j-r[i]+1);st <= min(j,n-l[i]+1);st++)
                    now = max(now,query[max(j,st+l[i]-1)][min(n,st+r[i]-1)]-s[st-1]);
                // cout << now << endl;
                unsigned long long nows;
                if(now < 0) nows = (1ll<<63) + now*j + (1ll<<63);
                else nows = now*j;
                ans ^= nows;
            }
            cout << ans << endl;
        }
    }
    return 0;
}
