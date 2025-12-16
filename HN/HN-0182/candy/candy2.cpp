#include<bits/stdc++.h>
#define ll long long
#define N 100086
using namespace std;
struct node{
    int x,y,sum;
    bool yn;
}a[N];
int n;
ll m,ans;
bool cmp(node x,node y);
bool cmp1(node x,node y);
bool cmp2(node x,node y);
int main(){
    freopen("candy4.in","r",stdin);
    // freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    ans=m/a[1].sum*2;
    if(m%a[1].sum){
        m-=(ans/2*a[1].sum);
        sort(a+1,a+1+n,cmp2);
        int i=1;
        while(m>=a[i].x){
            m-=a[i].x;
            if(a[i].y<a[i].x && m>a[i].y){
                m-=a[i].y;
                ans++;
            }
            i++;
            ans++;
        }
    }
    cout<<ans<<endl;
    return 0;
}
bool cmp(node x,node y){
    return x.sum<y.sum;
}
bool cmp1(node x,node y){
    return x.x<y.x;
}
bool cmp2(node x,node y){
    if(x.yn && !y.yn) return x.y<y.x;
    if(x.yn && y.yn) return x.y<y.y;
    if(!x.yn && y.yn) return x.x<y.y;
    return x.x<y.x;
}