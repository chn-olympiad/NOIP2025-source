#include<bits/stdc++.h>
#define N 50005
#define int unsigned long long
using namespace std;
long long y[N],got[N][40],dis[N];
int x[N],stk[N],head=1,tail=0,num[40][40];
struct Ty{int l,r;}Q[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)y[i]=y[i-1]+x[i];
    int q;
    cin>>q;
    for(int i=1;i<=q;i++)cin>>Q[i].l>>Q[i].r;
    int maxx=0;
    for(int i=1;i<=q;i++)maxx=max(maxx,Q[i].r);
    if(maxx<=32){
        for(int i=1;i<=maxx;i++)for(int j=1;j<=n;j++)got[j][i]=-1e18;
        for(int i=1;i<=maxx;i++){
            head=1;
            tail=0;
            for(int j=1;j<=n;j++){
                if(head<=tail&&j-stk[head]>=i)head++;
                if(j+i-1<=n){
                    while(head<=tail&&y[j+i-1]-y[j-1]>=y[stk[tail]+i-1]-y[stk[tail]-1])tail--;
                    stk[++tail]=j;
                }
                got[j][i]=max(got[j][i],y[stk[head]+i-1]-y[stk[head]-1]);
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=maxx;j++){
                long long now=-1e18;
                for(int k=j;k<=maxx;k++){
                    now=max(now,got[i][k]);
                    num[j][k]=(num[j][k]^(now*i));
                }
            }
        }
        for(int i=1;i<=q;i++)cout<<num[Q[i].l][Q[i].r]<<'\n';
        return 0;
    }
    for(int i=1;i<=q;i++){
        for(int j=1;j<=n;j++)dis[j]=-1e18;
        for(int j=Q[i].l;j<=Q[i].r;j++){
            head=1;
            tail=0;
            for(int k=1;k<=n;k++){
                if(head<=tail&&k-stk[head]>=j)head++;
                if(k+j-1<=n){
                    while(head<=tail&&y[k+j-1]-y[k-1]>=y[stk[tail]+j-1]-y[stk[tail]-1])tail--;
                    stk[++tail]=k;
                }
                dis[k]=max(dis[k],y[stk[head]+j-1]-y[stk[head]-1]);
            }
        }
        int ans=0;
        for(int j=1;j<=n;j++)ans=(ans^(j*dis[j]));
        cout<<ans<<'\n';
    }
    return 0;
}
/*
broken chronograph
late autumn night's dream
starry road to tomorrow
dice in pot
from down till dusk
no news was good news
home,sweet home
slight light,slight hope
moonlight sorcery
my happinese
evidence of existance
        -- Chtholly Nota Seniorious
*/