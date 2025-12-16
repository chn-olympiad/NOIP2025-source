#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define F first
#define S second
const int N=5e4+10;
pair<int,int>Q[N];
const ll inf=0x3f3f3f3f3f3f3f3f;
int n,q,a[N];
ll s[N],ma[N];
ll st[N][20];
void init(){
    for(int j=1;j<20;j++){
        for(int i=1,k;i<=n;i++){
            k=min(n,i+(1<<j-1));
            st[i][j]=max(st[i][j-1],st[k][j-1]);
        }
    }
}
ll qest(int l,int r){
    int k=log2(r-l+1);
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    bool f1=1;
    for(int i=1;i<=q;i++){
        cin>>Q[i].F>>Q[i].S;
        if(Q[i].F!=Q[i].S)f1=0;
    }
    if(f1){
        unsigned ll ans=0;
        for(int i=1,l;i<=q;i++){
            l=Q[i].F;
            ans=0;
            for(int j=1;j<=n-l+1;j++){
                st[j][0]=s[j+l-1]-s[j-1];
            }
            init();
            for(int j=1;j<=n;i++){
                ans^=1ull*j*qest(max(1,j-l+1),j);
            }
            cout<<ans<<'\n';
        }
        return 0;
    }
    if(n*n*log2(n)*q<=500000000){
        unsigned ll ans=0;
        for(int i=1,l,r;i<=q;i++){
            l=Q[i].F;
            r=Q[i].S;
            ans=0;
            for(int i=1;i<=n;i++)ma[i]=-inf;
            for(int len=l;len<=r;len++){
                for(int j=1;j<=n-len+1;j++){
                    st[j][0]=s[j+len-1]-s[j-1];
                }
                init();
                for(int i=1;i<=n;i++){
                    ma[i]=max(ma[i],qest(max(1,i-len+1),i));
                }
            }
            for(int j=1;j<=n;j++){
                ans^=1ull*j*ma[j];
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
