#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m,ans;
int f;
int x[N],y[N],s[N];
struct node{
    int x,y,s;
}a[N];
bool cmp(node X,node Y){
    if(X.s!=Y.x)return X.s<Y.s;
    else return X.x>Y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // cin>>n>>m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&x[i],&y[i]);
        // cin>>x[i]>>y[i];
        a[i]={x[i],y[i],x[i]+y[i]};
    }
    sort(a+1,a+1+n,cmp);
    int mn=a[1].s;
    for(int i=1;i<=n;i++){
        if(x[i]*2<=mn){
            f=max(f,x[i]);
            m-=x[i];
            ans++;
        }
    }
    // cerr<<ans<<endl;
    if(a[1].x<=a[1].y){
        m+=a[1].x;
        ans--;
    }
    ans+=(m/mn)*2;
    m%=mn;
    if(m>=a[1].x){
        ans++;
        m-=a[1].x;
    }
    else if(m+f>=mn)ans++;
    printf("%d\n",ans);
    // cout<<ans<<endl;
    return 0;
}