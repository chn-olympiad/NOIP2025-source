#include<bits/stdc++.h>
#define ll long long
#define lson pos<<1
#define rson pos<<1|1
using namespace std;
const int maxn=1e5+10;
const ll mod=998244353;
const ll inf=1e15;
ll n,m;
struct node{
    ll x,y;
    int id;
}q[maxn];
ll sum=inf,pos=0;

bool cmp(node a,node b){
    return a.x<b.x;
}


int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    ll mn=inf;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&q[i].x,&q[i].y);
        q[i].id=i;
        if(q[i].x+q[i].y<sum) sum=q[i].x+q[i].y,pos=i;
    }
    ll tmp=q[pos].x,tmp1=0;

    sort(q+1,q+n+1,cmp);
    q[n+1].x=0;
    ll ans=0;
    bool fg=0;
    for(int i=1;i<=n;i++){
        //cout<<ans<<" "<<q[i].x<<" "<<m<<" "<<fg<<endl;
        if(q[i].x>sum/2||m<q[i].x){
            mn=min(mn,q[i].x);
            break;
        }
        if(m-q[i].x<sum&&q[i+1].x>sum/2&&m>=sum){
            mn=min(mn,q[i].x);
            break;
        }
        m-=q[i].x,ans++;
        tmp1=q[i].x;
        if(q[i].id==pos) fg=i;
    }
    if(fg) mn=min(mn,q[fg].y);
    else mn=min(mn,tmp);

    //cout<<ans<<" "<<sum<<" "<<m<<endl;
    ans+=m/sum*2;
    m%=sum;
    //cout<<m<<" "<<mn<<" "<<tmp<<endl;
    if(m>mn) ans++;
    else if(m+tmp1>=sum) ans++;
    printf("%lld",ans);

    fclose(stdin);
    fclose(stdout);
    return 0;
}
