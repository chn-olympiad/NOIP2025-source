#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define left wshnl
#define right wkqnl
using namespace std;
const int N=1e4+5;
int a[N],n,q;
ll sum[N];
ll st[25][N],lg[N];
void init(){
    st[0][0]=sum[0];
    for(int i=1;i<=n;i++)lg[i]=log2(i),st[0][i]=sum[i];
    for(int i=1;i<=20;i++){
        for(int j=0;j<=n;j++){
            if(j+(1<<(i-1))>n)break;
            st[i][j]=min(st[i-1][j],st[i-1][j+(1<<(i-1))]);
        }
    }
}
ll query(int l,int r){
    int len=lg[r-l+1];
    return min(st[len][l],st[len][r-(1<<len)+1]);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    init();
    cin>>q;
    for(int i=1;i<=q;i++){
        int l,r;cin>>l>>r;
        ull tot=0;
        for(ull j=1;j<=n;j++){
            ll ans=-1e18;
            for(int b=1;b<=r;b++){
                if(j+b-1>n)break;
                int R=(int)j-1-max(0,(l-b));
                int L=(int)j-1-max(0,(r-b));
                if(L<0&&R<0)continue;
                if(L<0)L=0;if(R<0)R=0;
                ll a=query(L,R);
                //cout<<(int)j+b-1<<" "<<L<<" "<<R<<" "<<a<<endl;
                ans=max(ans,sum[j+b-1]-a);
            }
            //cout<<j<<" "<<ans<<endl;
            tot^=(j*(ull)ans);
        }
        cout<<tot<<"\n";
    }
    return 0;
}