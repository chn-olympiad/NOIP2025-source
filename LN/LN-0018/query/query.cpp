#include<bits/stdc++.h>
#define ull unsigned long long
#define mod 998244353
using namespace std;
const int N = 5009;
int n,q,a[N],sum[N],p[N][N];
struct node{
    int id,len,v;
    bool operator <(const node &A)const{return A.v>v;}
};
priority_queue<node> Q;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        for(int l=1;l<=n;l++){
            int j=i+l-1;
            p[i][l]=sum[j]-sum[i-1];
        }
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        ull ans=0;
        for(int i=1;i<=n;i++){
            for(int j=L;j<=R;j++){
                if(i+j-1>n)break;
                Q.push({i,i+j-1,p[i][j]});
            }
            while(true){
                auto now=Q.top();
                if(now.len<i)Q.pop();
                else break;
            }
            ull tmp=Q.top().v*1ull*i;
            ans^=tmp;
        }
        while(!Q.empty())Q.pop();
        cout<<ans<<endl;
    }
    return 0;
}
