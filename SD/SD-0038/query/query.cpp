#include<iostream>
#define ll long long
#define ull unsigned long long
#define inf 0x3f3f3f3f3f3f3f3fll
using namespace std;

const int MAXN=5e4+10;

ll n,q,a[MAXN],s[MAXN],st[17][MAXN],lg[MAXN];

void upd(int l,int r,ll v){
    int x=lg[r-l+1];
    st[x][l]=max(st[x][l],v),st[x][r-(1<<x)+1]=max(st[x][r-(1<<x)+1],v);
    return;
}

void qy(int L,int R){
    ull ans=0;
    for(int j=0;j<17;j++) for(int i=1;i<=n;i++) st[j][i]=-inf;
    for(int l=1;l<=n;l++) for(int r=l+L-1;r-l+1<=R&&r<=n;r++) upd(l,r,s[r]-s[l-1]);
    for(int j=16;j;j--) for(int i=1;i+(1<<j)-1<=n;i++) st[j-1][i]=max(st[j-1][i],st[j][i]),st[j-1][i+(1<<j-1)]=max(st[j-1][i+(1<<j-1)],st[j][i]);
    for(int i=1;i<=n;i++) ans^=1ull*i*st[0][i];
    cout<<ans<<endl;
}

int main(){
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    for(int i=2;i<MAXN;i++) lg[i]=lg[i>>1]+1;
    cin>>n;for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    cin>>q;while(q--){int l,r;cin>>l>>r;qy(l,r);}
    return 0;
}