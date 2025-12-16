#include<bits/stdc++.h>
#define int long long
void read(int &x){
    x=0;char c=getchar();bool neg=0;
    for(;!isdigit(c);c=getchar())neg=(c=='-');
    for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
    if(neg)x=-x;
}
#define read2(a,b) read(a),read(b)
using namespace std;
int n,q,s[50005],st[50005][16];
int qu(int l,int r){
    if(l>r)return -1e18;
    // cout<<l<<" "<<r<<endl;
    int lg=__lg(r-l+1);
    // cout<<st[l][lg]<<" "<<st[r-(1<<lg)+1][lg]<<endl;
    return max(st[l][lg],st[r-(1<<lg)+1][lg]);
}
void slv(){
    read(n);
    for(int i=1;i<=n;i++)read(s[i]),s[i]+=s[i-1],st[i][0]=s[i];
    for(int i=1;i<16;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
        }
    }
    // cout<<qu(3,4)<<endl;
    read(q);
    while(q--){
        int L,R;
        read2(L,R);
        unsigned int ans=0;
        for(int i=1;i<=n;i++){
            int res=-1e18;
            for(int l=max(i-R+1,1ll);l<=i;l++){
                // cout<<max(i,l+L-1)<<" "<<min(l+R-1,n)<<" "<<qu(max(i,l+L-1),min(l+R-1,n))<<" "<<s[l-1]<<endl;
                res=max(qu(max(i,l+L-1),min(l+R-1,n))-s[l-1],res);
            }
            ans^=i*res;
            // cout<<"!"<<res<<endl;
        }   
        cout<<ans<<endl;
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // int t;read(t);while(t--)
    slv();
}