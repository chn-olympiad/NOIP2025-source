#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define L(i,l,r) for(int i(l);i<=(r);++i)
#define R(i,r,l) for(int i(r);i>=(l);--i)
using namespace std;
const int N=3e3+10,mod=998244353,inf=0x7fffffff;
int n,a[N],q,s[N];
ull tmp[N][N];
vector<int>chan[N],del[N];
multiset<int>st;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    L(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i];
    L(len,0,n){
        st.clear();
        st.insert(0);
        L(l,1,n-len){
            int r=l+len;
            chan[l].push_back(s[r]-s[l-1]);
            del[r+1].push_back(s[r]-s[l-1]);
        }
        L(i,1,n){
            for(int j=0;j<chan[i].size();++j)st.insert(chan[i][j]);
            for(int j=0;j<del[i].size();++j)st.erase(st.find(del[i][j]));
            tmp[i][len+1]=*st.rbegin();
        }
        L(i,1,n)chan[i].clear(),del[i].clear();
    }
    cin>>q;
    while(q--){
        int ql,qr;
        cin>>ql>>qr;
        ull ans=0;
        L(i,1,n){
            ull res=0;
            res=tmp[i][qr]-tmp[i][ql-1];
            ans^=i*res;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
