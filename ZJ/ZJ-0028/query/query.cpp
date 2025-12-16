#include<bits/stdc++.h>
#define For(i,il,ir) for(int i=(il);i<=(ir);i++)
#define Rof(i,ir,il) for(int i=(ir);i>=(il);i--)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn=5e4+5;

int n,Q;
ll a[maxn];
ll sum[maxn];

int lg[3005];
ll mxs[3005][15],mns[3005][15];
void init(){
    For(i,2,n) lg[i]=lg[i>>1]+1;
    For(i,0,n) mxs[i][0]=mns[i][0]=sum[i];
    For(j,1,13) For(i,0,n-(1<<j)+1){
        mxs[i][j]=max(mxs[i][j-1],mxs[i+(1<<j-1)][j-1]);
        mns[i][j]=min(mns[i][j-1],mns[i+(1<<j-1)][j-1]);
    }
}
ll querymin(int ql,int qr){
    int k=lg[qr-ql+1];
    return min(mns[ql][k],mns[qr-(1<<k)+1][k]);
}
ll querymax(int ql,int qr){
    int k=lg[qr-ql+1];
    return min(mxs[ql][k],mxs[qr-(1<<k)+1][k]);
}

void solve()
{
    int L,R;cin>>L>>R;
    ull ans=0;
    For(i,1,n)
    {
        ll res=-1e18;
        For(j,max(1,i-R+1),i){
            int l=max(i,j+L-1);
            int r=min(j+R-1,n);
            if(l<=r) res=max(res,querymax(l,r)-sum[j-1]);
        }
        For(j,i,min(n,i+R-1)){
            int l=max(1,j-R+1);
            int r=min(i,j-L+1);
            if(l<=r) res=max(res,sum[j]-querymin(l-1,r-1));
        }
        ull tmp=res;
        // cout<<res<<endl;
        tmp=tmp*(ull)i;
        ans^=tmp;
    }
    cout<<ans<<"\n";
}

int opx,opy;
ll res[maxn];
ll tr[maxn<<2],opz;
void update(int o,int l,int r){
    if(opx<=l && r<=opy){
        tr[o]=max(tr[o],opz);
        return;
    }
    int mid=(l+r>>1);
    if(opx<=mid) update(o<<1,l,mid);
    if(opy>mid) update(o<<1|1,mid+1,r);
}
void down(int o,int l,int r){
    if(l==r){
        res[l]=tr[o];
        return;
    }
    tr[o<<1]=max(tr[o<<1],tr[o]);
    tr[o<<1|1]=max(tr[o<<1|1],tr[o]);
    int mid=(l+r>>1);
    down(o<<1,l,mid);
    down(o<<1|1,mid+1,r);
}

ll res2[maxn][33];
void solve2(int L,bool tg=true)
{
    memset(tr,-0x3f,sizeof(tr));
    For(i,L,n){
        opx=i-L+1,opy=i,opz=sum[i]-sum[i-L];
        update(1,1,n);
    }
    down(1,1,n);

    ull ans=0;
    For(i,1,n)
    {
        if(L<=32) res2[i][L]=res[i];
        ull tmp=res[i];
        tmp=tmp*(ull)i;
        ans^=tmp;
    }
    if(tg) cout<<ans<<"\n";
}
bool flag=false;
void solve3(int L,int R){
    ull ans=0;
    For(i,1,n)
    {
        ll ans3=-1e18;
        For(j,L,R) ans3=max(ans3,res2[i][j]);
        ull tmp=ans3;
        tmp=tmp*(ull)i;
        ans^=tmp;
    }
    cout<<ans<<"\n";
}

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // double st=clock();
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin>>n;
    For(i,1,n) cin>>a[i];
    For(i,1,n) sum[i]=sum[i-1]+a[i];
    
    cin>>Q;
    if(n<=3000 && Q<=50){
        init();
        while(Q--) solve();
    }else{
        int L,R;
        while(Q--){
            cin>>L>>R;
            if(L==R) solve2(L);
            else{
                if(!flag){
                    For(i,1,32) solve2(i,0);
                    flag=true;
                }
                solve3(L,R);
            }
        }
    }
    // double ed=clock();
    // double tm=(ed-st)/CLOCKS_PER_SEC;
    // cout<<tm<<endl;
    return 0;
}