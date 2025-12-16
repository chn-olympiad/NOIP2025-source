#include<bits/stdc++.h>
using namespace std;
const int N=3003;
int n,q,a[N],log_2[N],l,r;
const long long inf=2e18;
long long maxv,pre[N][N],nxt[N][N];
unsigned long long res;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(int i=2;i<N;i++)log_2[i]=log_2[i>>1]+1;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++){
        pre[i][1]=a[i-1];
        for(int j=2;j<i;j++)pre[i][j]=pre[i][j-1]+a[i-j];
        nxt[i][1]=a[i+1];
        for(int j=2;j<=n-i;j++)nxt[i][j]=nxt[i][j-1]+a[i+j];
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        res=0;
        for(int i=1;i<=n;i++){
            maxv=-inf;    
            for(int j=0;j<i;j++){
                for(int k=max(l-1-j,0);k<=min(r-1-j,n-i);k++){
                    maxv=max(maxv,pre[i][j]+a[i]+nxt[i][k]);
                }
            }
            res=(res^(unsigned long long)(maxv*i));
        }
        cout<<res<<"\n";
    }
    return 0;
}