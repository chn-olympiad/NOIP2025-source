#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=2e5+10;
struct node{
    int x,y;
}a[MAXN];
bool cmp(node x,node y){
    return x.x<y.x;
}
int op[MAXN],n,m;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;int mi=2e9;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,mi=min(mi,a[i].x+a[i].y);
    int ans=0;
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<n;i+=2){
        if(a[i].x+a[i+1].x<mi) {
            if(a[i].x>m) break;
            ans++,m-=a[i].x;op[i]=1;
            if(a[i+1].x>m) break;
            ans++,m-=a[i+1].x;op[i+1]=1;
        }
        else if(a[i].x+a[i+1].x==mi&&m>=mi){
            op[i]=3;op[i+1]=3;
        }
    }
    int tot=m/mi;int val=m%mi;int mi1=mi;
    ans+=tot*2;mi=2e9;
    for(int i=1;i<=n;i++){
        if(op[i]==1) mi=min(mi,a[i].y);
        else if(op[i]==0) mi=min(mi,a[i].x);
        else mi=min(mi,min(a[i].x,a[i].y));
    }
    int tmp=ans+(val>=mi);
    for(int i=1;i<=n;i++){
        if(op[i]==1) {
            tmp=max(tmp,ans-1+(val+a[i].x>=mi1)*2);
        }
    }cout<<tmp;
    return 0;
}