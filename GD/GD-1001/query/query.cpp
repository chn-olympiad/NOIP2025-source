#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
bool st;
const int N=3010;
int n,m;
int a[N],s[N];
int f[N][N];
int q[N],ql,qr;
bool ed;
struct TR{
    int tr[N<<2],rt;
    void build(int l,int r,int p){
        if(l==r) return tr[p]=f[rt][l],void();
        int mid=l+r>>1;
        build(l,mid,p<<1),build(mid+1,r,p<<1|1);
        tr[p]=max(tr[p<<1],tr[p<<1|1]);
    }
    int qry(int l,int r,int p,int s,int t){
        if(s<=l&&r<=t) return tr[p];
        int mid=l+r>>1,sum=-1e15;
        if(s<=mid) sum=max(sum,qry(l,mid,p<<1,s,t));
        if(mid<t) sum=max(sum,qry(mid+1,r,p<<1|1,s,t));
        return sum;
    }
}tr[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    for(int len=1;len<=n;len++){
        ql=1,qr=0;
        for(int i=1,j=i+len-1;j<=n;i++,j++){
            while(ql<=qr&&q[ql]<i) ql++;
            while(ql<=qr&&s[j]-s[i-1]>s[q[qr]]-s[q[qr]-len]) qr--;
            q[++qr]=j;
            f[i][len]=s[q[ql]]-s[q[ql]-len];
            // cout<<i<<" "<<len<<" "<<q[ql]<<"\n";
        }
        for(int i=n-len+2;i<=n;i++){
            while(ql<=qr&&q[ql]<i) ql++;
            f[i][len]=s[q[ql]]-s[q[ql]-len];
        }
    }
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++) cout<<f[i][j]<<" ";
    //     cout<<"\n";
    // }
    for(int i=1;i<=n;i++) tr[i].rt=i,tr[i].build(1,n,1);
    int _;
    cin>>_;
    while(_--){
        int l,r;
        cin>>l>>r;
        ull sum=0;
        for(int i=1;i<=n;i++){
            sum^=(ull)(1ull*tr[i].qry(1,n,1,l,r)*i);
        }
        cout<<sum<<"\n";
    }
    cerr<<(&ed-&st)*1.0/1024/1024<<"\n";
    return 0;
}
