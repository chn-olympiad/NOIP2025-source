#include<iostream>
#include<algorithm>
#define pii pair<int,int>
#define fs first
#define sc second
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int maxn=5e4+5;

int n;
int a[maxn];
ll s[maxn];
int q,l,r;
ull ans,nw;

ll st[maxn][20];
int lg[maxn];

int mn(int l,int r){
    int p=lg[r-l+1];
    return min(st[l][p],st[r-(1<<p)+1][p]);
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)st[i][0]=s[i];
    for(int j=1;j<=19;j++){
        for(int i=1;i+(1<<j)-1<=n;i++)
            st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    }
    for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
    cin>>q;
    while(q--){
        ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            ll aa=-1e18;
            for(int j=i;j<=n;j++){
                if(l>j)continue;
                int pl=j-min(r,j)+1,pr=min(j-l+1,i);
                aa=max(aa,s[j]-mn(pl-1,pr-1));
            }
            if(aa==-1e18)continue;
            nw=aa;
            ans^=nw*i;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
