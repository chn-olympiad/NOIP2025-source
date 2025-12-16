#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define db double
#define pii pair<int,int>
#define pll pair<ll,ll>
#define ls (u<<1)
#define rs (u<<1|1)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define grep(i,u) for(int i=hd[u];i;i=e[i].nxt)
#define fastIO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define int ll
#define popf pop_front
#define popb pop_back
#define puf push_front
#define pub push_back
using namespace std;

const int N=2e5+10,mod=1e9+7,inf=1e18;

int n,m,k,q,ans;

int a[N],pre[N];

struct SEG{
    int mn[N],mx[N];

    void pushup(int u){
        mn[u]=min(mn[ls],mn[rs]);
        mx[u]=max(mx[ls],mx[rs]);
    }

    void build(int u,int l,int r){
        if(l==r){
            mn[u]=mx[u]=pre[l];
            return;
        }
        int mid=(l+r)>>1;
        build(ls,l,mid);
        build(rs,mid+1,r);
        pushup(u);
    }

    int querymax(int u,int L,int R,int l,int r){
        if(L>=l && R<=r){
            return mx[u];
        }

        int mid=(L+R)>>1,Ans=-inf;
        if(l<=mid) Ans=max(Ans,querymax(ls,L,mid,l,r));
        if(r>mid) Ans=max(Ans,querymax(rs,mid+1,R,l,r));
        return Ans;
    }
}T;

int work(int x,int L){
	return pre[x+L-1]-pre[x-1];
}

void solveA(){
	cin>>q;
	deque<int> Q;
	while(q--){
		int L,R;
		ull sum=0;
		cin>>L>>R;
		while(!Q.empty()) Q.popf();
		rep(i,1,n){
			while(!Q.empty() && Q.back()<=i-L) Q.popb();
			while(i+L-1<=n && !Q.empty() && work(Q.front(),L)<work(i,L)) Q.popf();
			if(i+L-1<=n) Q.puf(i);
			//cout<<"ans:"<<work(Q.back(),L);
			sum^=(ull)(work(Q.back(),L)*i);
		}
		cout<<sum<<'\n';
	}
}

void solve(){
    cin>>n;
    rep(i,1,n) cin>>a[i],pre[i]=pre[i-1]+a[i];
    if(n>3e4){
        solveA();return;
    }
    T.build(1,1,n);
    cin>>q;
    while(q--){
        int L,R;
        ull sum=0;
        cin>>L>>R;
        rep(i,1,n){
            int ans=-inf;
            rep(j,max(i-R+1,1ll),i){
                int r1=min(j+R-1,n),l1=max(j+L-1,i);
                ans=max(ans,T.querymax(1,1,n,l1,r1)-pre[j-1]);
            }
            sum^=(ull)(ans*i);
            //cout<<"ans:"<<ans<<'\n';
        }
        cout<<sum<<'\n';
    }
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    int T=1,c;
    //cin>>T;
    while(T--) solve();

    return 0;
}


