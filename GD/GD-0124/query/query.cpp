#include<bits/stdc++.h>
#define ll long long
#define fo(i,x,y) for(int i=(x);i<=(y);++i)
#define fd(i,x,y) for(int i=(x);i>=(y);--i)
#define fu(i,x,y) for(int i=(x);i<(y);++i)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
#define ull unsigned ll
using namespace std;
const int N=1e5+5,inf=2e9;
int n,Q,a[N],b[N];
int main(){
    freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    scanf("%d",&n);
    fo(i,1,n){
        scanf("%d",&a[i]);
        a[i]+=a[i-1];
    }
    scanf("%d",&Q);
    while(Q--){
        int l,r;scanf("%d%d",&l,&r);
        fo(i,1,n)b[i]=-inf;
        fo(i,1,n-l+1){
            int j=min(i+r-1,n);
            int ss=-inf;
            for(;j-i+1>=l;--j){
                ss=max(ss,a[j]-a[i-1]);
                b[j]=max(b[j],ss);
            }
            for(;j>=i;--j)b[j]=max(b[j],ss);
        }
        ull ans=0;
        fo(i,1,n)ans^=1ull*i*b[i];
        printf("%llu\n",ans);
    }
    cerr<<(double)clock()/CLOCKS_PER_SEC;
}
