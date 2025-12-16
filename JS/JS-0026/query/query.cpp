#include <bits/stdc++.h>
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define DF(i,l,r) for(int i=(l);i>=(r);i--)
#define ms(x,y) memset(x,y,sizeof(x))
#define all(x) x.begin(),x.end()
#define SZ(x) (int)x.size()-1
#define pb push_back
using namespace std;
typedef long long LL;
typedef unsigned long long ull;
typedef pair<int,int> pii;
template<typename T> void chkmin(T &x,T y){ x=min(x,y);}
template<typename T> void chkmax(T &x,T y){ x=max(x,y);}
template<typename T> void read(T &x){
    x=0;int r=1;char ch=getchar();
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') r=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+ch-48;
    x*=r;
}
const int N=50010;
const LL inf=1e18;
int n,q,a[N];
LL s[N],val[N],v[N];
int stk[N],top;
LL st1[N][16],st2[N][16];
int lg[N];
LL stqry1(int l,int r){
    int k=lg[r-l+1];
    return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
LL stqry2(int l,int r){
    int k=lg[r-l+1];
    return min(st2[l][k],st2[r-(1<<k)+1][k]);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    F(i,1,n) read(a[i]);
    F(i,1,n) s[i]=s[i-1]+a[i];
    read(q);
    F(i,1,n) st1[i][0]=s[i],st2[i][0]=s[i-1];
    F(i,2,n) lg[i]=lg[i>>1]+1;
    F(j,1,lg[n]) F(i,1,n-(1<<j)+1){
        st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
        st2[i][j]=min(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
    }
    while(q--){
        int l,r;read(l),read(r);
        F(i,1,n) val[i]=-inf;
        while(l<=r){
            F(i,1,n-l+1) v[i]=stqry1(i+l-1,min(n,i+r-1))-s[i-1];
            F(i,l,n) chkmax(v[i-l+1],s[i]-stqry2(max(1,i-r+1),i-l+1));
            int j=1;top=0;
            F(i,1,n){
                if(i<=n-l+1){
                    while(top&&v[i]>=v[stk[top]]) top--;
                    stk[++top]=i,chkmin(j,top);
                }
                while(stk[j]<=i-l) j++;
                chkmax(val[i],v[stk[j]]);
            }
            l*=2;
        }
        ull ans=0;
        F(i,1,n) ans^=1ull*i*val[i];
        printf("%llu\n",ans); 
    }
    return 0;
}
