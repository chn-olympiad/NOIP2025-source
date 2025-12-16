#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr first
#define sc second
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define ro(i,r,l) for(int i=r;i>=l;i--)
const int N=5e4+5,QR=1055;
int n,a[N],Q,l[QR],r[QR],rs[N],out[QR][N],pre[N];
deque<pii>q;
void getrs(int len){
    while (q.size())
        q.pop_back();
    fo(i,1,n){
        if (q.size()&&q.front().sc<=i-len)
            q.pop_front();
        if (i+len-1<=n){
            int val=pre[i+len-1]-pre[i-1];
            while (q.size()&&q.back().fr<=val)
                q.pop_back();
            q.push_back({val,i});
        }
        rs[i]=q.front().fr;
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>Q;
    fo(i,1,Q){
        cin>>l[i]>>r[i];
        fo(j,1,n)
            out[i][j]=-1e18;
    }
    fo(i,1,n){
        bool flag=0;
        fo(j,1,Q)
            flag|=(l[j]<=i&&i<=r[j]);
        if (!flag)
            continue;
        getrs(i);
        fo(j,1,Q)
            if (l[j]<=i&&i<=r[j])
                fo(t,1,n)
                    out[j][t]=max(out[j][t],rs[t]);
    }
    fo(i,1,Q){
        unsigned int outrs=0;
        fo(j,1,n){
            unsigned int x=out[i][j];
            x*=j;
            outrs^=x;
        }
        cout<<outrs<<'\n';
    }
    return 0;
}