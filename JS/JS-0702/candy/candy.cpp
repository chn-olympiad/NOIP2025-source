#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans=0;
struct candy{
    int x,y,id;
}a[100005];
bool cmp1(candy p, candy q){
    if(p.x+p.y==q.x+q.y)return p.x<q.x;
    return p.x+p.y<q.x+q.y;
}
bool cmp2(candy p, candy q){
    return p.x==q.x ? p.y<q.y : p.x<q.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].id=i;
    }
    sort(a+1,a+n+1,cmp1);
    //for(int i=1;i<=n;i++)cout<<a[i].x<<" "<<a[i].y<<endl;
    int x=max(a[1].x,a[1].y)/2,id=a[1].id;
    int p=a[1].x+a[1].y;
    sort(a+1,a+n+1,cmp2);
    int tmp=0,sum=0;
    while(a[tmp+1].x<=x&&a[tmp+1].id!=id){
        tmp++;
        m-=a[tmp].x;
        sum+=a[tmp].x;
        ans++;
        swap(a[tmp].x,a[tmp].y);
    }
    ans+=m/p*2;
    m%=p;
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            ans++;
        }
        else break;
    }
    cout<<ans;
    return 0;
}
/*
buy 0: others

buy 1:x< buyer.x

buy as much as I can (buyer) : (x+y) min, same? x min

first buy: buyer (x+y)

second buy: sort(x)

O(n log n)

*/
