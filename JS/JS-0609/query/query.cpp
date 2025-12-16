#include<bits/stdc++.h>
#define pb push_back
#define mpr make_pair
#define sz(x) (int)x.size()
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
inline int read(){
    char ch;int s=0,w=1;
    while((ch=getchar())<'0'||ch>'9')if(ch=='-')w=-1;
    while(ch>='0'&&ch<='9')s=(s<<1)+(s<<3)+(ch^48),ch=getchar();
    return s*w;
}
const int N=5e4+5;
int n;
ll a[N],sum[N];
struct ST{
    ll st[N][20];
    int lg[N];
    void init(){
        lg[1]=0;
        for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
        for(int i=1;i<=n;i++) st[i][0]=sum[i];
        for(int j=1;(1<<j)<=n;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
            }
        }        
    }
    int query(int l,int r){
        if(l>r) return 0;
        int len=lg[r-l+1];
        return max(st[l][len],st[r-(1<<len)+1][len]);
    }
}st;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
    st.init();
    int Q=read();
    while(Q--){
        int L=read(),R=read();
        ull ans=0;
        for(int i=1;i<=n;i++){
            ull ii=i;
            ull mx=0;
            for(int l=1;l<=i;l++){
                int mid=max(i,l+L-1);
                if(mid<=l+R){
                    ull k=st.query(mid,l+R)-sum[l-1];
                    mx=max(mx,k);
                }
            }
            ans^=(ii*mx);
        }
        cout<<ans<<'\n';
    }
    return 0;
}