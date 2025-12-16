#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
struct cd{
    long long x,y,s,f;
}a[N];
int n;
long long m;
bool cmp(cd p,cd q){
    if(p.s!=q.s)return p.s<q.s;
    return p.x>q.x;
}
bool cmp2(cd p,cd q){
    return p.x<q.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].s = a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    long long mn = a[1].s;
    a[n+1].x = (int)(2e18+5);
    long long ans = 0;
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i+=2){
        if(a[i].x+a[i+1].x<=mn){
            m -= a[i].x;m -= a[i+1].x;
            ans+=2;
            a[i].f = 1;a[i+1].f = 1;
        }
    }
    //cout<<ans<<' '<<m<<endl;
    ans += ((m/mn)*2);
    m -= (m/mn)*mn;
    //cout<<ans<<' '<<m<<endl;
    //for(int i=1;i<=n;i++)cout<<a[i].x<<' '<<a[i].y<<' '<<a[i].f<<endl;
    for(int i=1;i<=n;i++){
        if(m>=a[i].x && (!a[i].f)){
            ans++;
            m-=a[i].x;
            //cout<<m<<' '<<a[i].x<<' '<<i<<endl;
        }
    }
    //cout<<"======================================"<<endl;
    //sort(a+1,a+n+1,cmp);
    //for(int i=1;i<=n;i++)cout<<a[i].x<<' '<<a[i].y<<' '<<a[i].f<<endl;
    //cout<<m<<endl;
    for(int i=1;i<=n;i++){
        if(a[i].f && (!a[i+1].f)){
            while(m+a[i].x>=mn){
                i--;m = (m+a[i].x-mn);
                ans++;
            }
            break;
        }
    }
    cout<<ans;
    return 0;
}
