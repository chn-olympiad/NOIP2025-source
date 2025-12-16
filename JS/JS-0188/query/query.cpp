#include<bits/stdc++.h>
using namespace std;
unsigned long long x;
#define int long long
const int N=5e4+10;
int a[N],pre[N],st[N][20],n,Log[N];
void init(){
    for(int i=1;i<=n;i++) st[i][0]=pre[i];
    Log[1]=0;
    for(int i=2;i<=n;i++) Log[i]=Log[i/2]+1;
    for(int j=1;(1<<j)<=n;j++)
        for(int i=1;i<=(n-(1<<j)+1);i++)
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
}
int fmax(int l,int r){
    int lG=Log[r-l+1];
    return max(st[l][lG],st[r-(1<<lG)+1][lG]);
}
// #define mid ((l+r)>>1)
// int tree[N<<2];
// int build(int rt,int l,int r){
//     if(l==r) return tree[rt]=a[l];
//     return tree[rt]=max(build(2*rt,l,mid),build(2*rt+1,mid+1,r));
// }
// int query(int rt,int l,int r,int L,int R){
//     if(L<=l&&R>=r) return tree[rt];
//     if(r<L||L>r) return -INT_MAX;
//     return max(query(rt*2,l,mid,L,R),query(rt*2+1,mid+1,r,L,R));
// }
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) pre[i]=a[i]+pre[i-1];
    init();
    // build(1,1,n);
    // for(int i=1;i<=n;i++) cout<<pre[i]<<" ";
    // cout<<"\n";
    int q;
    cin>>q;
    while(q--){
        x=0;
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;i++){
            int maxd=-LONG_LONG_MAX;
            for(int j=max(1LL,i-R+1);j<=i;j++){
                int rans=fmax(min(max(j+L-1,i),n),min(n,j+R-1));
                maxd=max(maxd,rans-pre[j-1]);
                    // cout<<j<<" "<<rans-pre[j-1]<<"\n";
            }
                // cout<<maxd<<" ";
                // cout<<"\n";;
             x^=((unsigned long long)(i*maxd));
        }      
            cout<<x<<"\n";
    }                
}
/*
g++ query.cpp -o query 
./query
diff -Z query.out query1.ans
*/