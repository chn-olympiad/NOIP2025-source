#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll M=998244353;

const int maxn=5010;

int c, T;
int n, m;

int a[maxn];
int b[maxn];
int p2[maxn];

pair<pair<int,int>, int> num[maxn<<1];
int C[maxn][maxn];

int sum[maxn<<1], cnt[maxn<<1];

ll ans=0;

void solve() {
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        b[i]=a[i];
        num[2*i-1]=make_pair(make_pair(2*a[i], 1), -i);
        num[2*i]=make_pair(make_pair(a[i], 2), -i);
    }
    sort(b+1, b+n+1);
    
    sort(num+1, num+2*n+1, greater<pair<pair<int,int>, int>>());
    sum[0]=cnt[0]=0;
    int tot=(n<<1)+1;
    num[tot]=make_pair(make_pair(0, 1), 0);
    for(int i=1;i<=tot;i++) {
        if(num[i].first.second==1) {
            cnt[i]=cnt[i-1]+1;
            sum[i]=sum[i-1];
        } else {
            cnt[i]=cnt[i-1];
            sum[i]=sum[i-1]+1;
        }
    }
    // for(int i=1;i<=(n<<1);++i) cerr<<num[i].first.first<<' '<<num[i].first.second<<'\n';
    // cerr<<'\n';

    for(int i=1;i<=tot-2;i++) {
        if(m-2<sum[i]) break;
        if(num[i].first.second==2) continue;
        int k=i+1;
        while(num[k].first.second==2) ++k;
        int id=num[k].second;
        
        int j=i+1;
        while((num[j].first.second==1 && j<=tot)) ++j;
        if(j>=tot) break;

        ll tmp=0;
        while(true) {
            // while((num[j].first.second==1 && j<=tot && num[j].second!=id) || num[j].second==num[i].second) ++j;
            while((num[j].first.second==1 && j<=tot && num[j].second!=id)) ++j;
            if(j>tot || num[j].second==id) break;
            ans+=1LL*C[cnt[i-1]-tmp-1][m-sum[i]-2-tmp]*(p2[lower_bound(b+1, b+n+1, min(num[i].first.first>>1, num[j].first.first-(num[i].first.first>>1))) -b-1])%M;
            // cerr<<i<<' '<<cnt[i-1]-tmp-1<<' '<<m-sum[i]-2-tmp<<' '<<(p2[lower_bound(b+1, b+n+1, min(num[i].first.first>>1, num[j].first.first-(num[i].first.first>>1))) -b-1])<<'\n';
            ans%=M;
            ++j; ++tmp;
        }
    }
    cout<<(M+p2[n]-ans)%M<<'\n';




}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    C[0][0]=C[1][0]=C[1][1]=1;
    for(int i=2;i<=5000;++i) {
        C[i][0]=1;
        for(int j=1;j<=i;++j) {
            C[i][j]=((ll)C[i-1][j-1]+C[i-1][j])%M;
        }
    }
    p2[0]=1;
    for(int i=1;i<=5000;++i) {
        p2[i]=p2[i-1]<<1;
        if(p2[i]>=M) p2[i]-=M;
    }
    cin>>c>>T;
    while(T--) solve();
    return 0;
}