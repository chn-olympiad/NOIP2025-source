#include<bits/stdc++.h>
using namespace std;
long long m,n;
struct T{
    long long x,y;
}a[100010];
bool cmp(T a,T b){
    if(a.x!=b.x)
    return a.x<b.x;
    return a.y<b.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    bool flag=true;
    long long minx=1000000000010,minxy=1145141919810,ans=0;   
    for(long long  i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(a[i].x!=a[i].y)flag=false;
        minx=min(minx,a[i].x);
        minxy=min(minxy,a[i].x+a[i].y);
    }
    if(flag==true){
        cout<<m/minx<<endl;
        return 0;
    }
    sort(a+1,a+n+1,cmp);
    for(long long i=1;i<=n;i++){
        if(a[i].x<a[i].y&&a[i].x<=minxy/2&&m-a[i].x>=0){
            m-=a[i].x;
            swap(a[i].x,a[i].y);
            ans++;
        }
    }
    ans+=m/minxy*2;
    m=m%minxy;
    sort(a+1,a+n+1,cmp);
    for(long long i=1;i<=n;i++){
        if(m-a[i].x>=0){
            ans++;
            m-=a[i].y;
        }
    }
    cout<<ans<<endl;
    return 0;
}