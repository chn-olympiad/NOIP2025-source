#include<bits/stdc++.h>
using namespace std;
int n,mid,w;
struct can{
    int id;
    long long x,y;
};
bool cmp(can p,can q){
    if(p.x!=q.x){
        return p.x<q.x;
    }
    else return p.id<q.id;
}
long long m,ans=0,Min=1e18,h=0;
can a[100010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        a[i].id=i;
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y<=Min){
            Min=a[i].x+a[i].y;
            mid=i;
        }
    }
    w=n+1;
    //cout<<a[mid].x<<" "<<Min<<endl;
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i+=2){
        //cout<<i<<" "<<a[i].x<<" "<<a[i+1].x<<endl;
        if(a[i].x+a[i+1].x<=Min&&h+a[i].x+a[i+1].x<=m){
            if(i==n) ans++;
            else ans+=2;
            h+=a[i].x+a[i+1].x;
        }
        else{
            w=i;
            break;
        }
    }
    m-=h;
    //cout<<ans<<endl;
    ans+=(m/Min)*2;
    m=m%Min;
    //cout<<m<<endl;
    //cout<<w<<" "<<a[w].x<<" "<<m<<endl;
    if(m>=a[w].x&&w<=n){
        m-=a[w].x;
        ans++;
    }
    if(m>=a[mid].y&&(a[mid].x<a[w].x||w==n+1)){
        ans++;
    }
    cout<<ans;
    return 0;
}
