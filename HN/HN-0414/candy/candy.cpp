#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int a,b;
    void read(){
        cin>>a>>b;
    }
}a[100005];
bool cmp(node x,node y){
    return x.a<y.a;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0)->sync_with_stdio(0);
    int n,m,minn=1e18;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        a[i].read();
        minn=min(minn,a[i].a+a[i].b);
    }
    sort(a+1,a+n+1,cmp);
    int ans=0,ar=n+1,sum=0;
    for(int i=1;i<=n;i++){
        if(m-sum>=a[i].a&&a[i].a*2<=minn){
            sum+=a[i].a;
        }
        else{
            ar=i;
            break;
        }
    }
    ar--;
    if(ar%2==1){
        ar--;
        for(int i=1;i<=ar;i++){
            m-=a[i].a;
        }
    }
    else{
        for(int i=1;i<=ar;i++){
            m-=a[i].a;
        }
    }
    int l=1,r=m;
    while(l<r){
        int mid=(l+r+1)/2;
        if(mid*minn<=m) l=mid;
        else r=mid-1;
    }
    m-=l*minn;
    ans+=l*2;
    priority_queue<int,vector<int>,greater<int> > q;
    for(int i=1;i<=n;i++){
        if(i<=ar){
            q.push(a[i].b);
        }
        else{
            q.push(a[i].a);
        }
    }
    while(!q.empty()&&m>=q.top()){
        m-=q.top();
        ans++;
        q.pop();
    }
    cout<<ans+ar;
    return 0;
}
