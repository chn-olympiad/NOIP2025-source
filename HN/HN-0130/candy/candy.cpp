#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,mi,id,m;
struct venti{
    int x,y;
}a[N];
bool cmp(venti a,venti b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    mi=3000000000;
    for(int i=1;i<=n;i++){
        if(mi>a[i].x+a[i].y){
            mi=a[i].x+a[i].y;
            id=i;
        }
        else if(mi==a[i].x+a[i].y&&a[i].x<a[id].x){
            mi=a[i].x+a[i].y;
            id=i;
        }
    }
    int sum=m/mi;
    sum*=2;
    m%=mi;
    if(m%mi>=a[id].x)sum++,m-=a[id].x,swap(a[id].x,a[id].y);
    int ans=sum;
    //cout<<mi<<' '<<a[id].x<<' '<<ans<<' '<<m<<endl;
    for(int i=1;i<=n;i++){
        int op=1;
        if(i+op==id) op++;
        if(i==id) continue;
        if(m>=a[i].x){//zhijiejia
            m-=a[i].x;
            ans++;
        }
        else if(sum!=0&&a[i].x<a[id].y){
            sum--;
            m+=(a[id].y-a[i].x);
            swap(a[id].y,a[id].x);
        }
        else if(i+op<=n&&sum>=2&&a[i].x+a[i+1].x<a[id].y+a[id].x){
            sum-=2;
            m+=(a[id].x+a[id].y-a[i].x-a[i+1].x);
            i++;
        }
        //cout<<ans<<' '<<a[i].id<<endl;
    }
    cout<<ans<<endl;
    return 0;
}