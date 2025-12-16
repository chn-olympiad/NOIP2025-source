#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
struct candy{
    int w;
    int v;
}c[N*2];
bool cmp(candy a,candy b){
    return ((a.v*(2/a.w))==(b.v*(2/b.w))?a.w<b.w:(a.v*(2/a.w)<(b.v*(2/b.w))));
}
signed main(){
    // freopen("candy.in","r",stdin);
    // freopen
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int a,b;
        cin>>a>>b;
        c[i*2-1].v=a;
        c[i*2-1].w=1;
        c[i*2].v=a+b;
        c[i*2].w=2;
    }
    n*=2;
    sort(c+1,c+n+1,cmp);
    /*
    for(int i=1;i<=10||c[i-10].w!=2;i++){
        cout<<c[i].v<<" "<<c[i].w<<" "<<i<<'\n';
    }
    cout<<'\n';
    */
    int ans=0;
    int i=1;
    while(c[i].w!=2)ans++,m-=c[i].v,i++;
    //cout<<ans<<" "<<m<<" "<<c[i].v<<"\n\n";
    //cout<<m%c[i].v<<'\n';
    ans+=((m/c[i].v)*2);
    m=m%c[i].v;
    if(m+c[i-1].v>=c[i].v)m=m+c[i-1].v-c[i].v,ans++;
    i++;
    if(m>=c[i].v)ans++;
    cout<<ans;
    return 0;
}
