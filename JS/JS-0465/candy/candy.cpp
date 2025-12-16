#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
const int N=1e5+5,inf=0x3f3f3f3f3f3f3f3f;
struct candy{
    int x,y;
}a[N];
int sum[N];
bool operator <(candy a,candy b){
    if(a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
    return a.x<b.x;
}
bool cmp1(candy a,candy b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    int n,m,ans1=0,ans2=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp1);
    candy s={inf,inf};
    int pos=0;
    for(int i=1;i<=n;i++){
        if(a[i]<s){
            s=a[i];
            pos=i;
        }
    }
    int mx=s.x+s.y;
    int now=1;
    sum[0]=0ll;
    for(int i=1;i<=n;i++){
        if(i!=pos){
            sum[now]=sum[now-1]+a[i].x;
            now++;
        }
    }
    //ans1,pos odd
    int m1=m,m2=m;
    if(m1>=a[pos].x){
        m1-=a[pos].x;
        for(int i=0;i<n;i++){
            if(m1>=sum[i]) ans1=max(ans1,i+(m1-sum[i])/mx*2);
            else break;
        }
        ans1++;
    }
    //ans2 pos even
    for(int i=0;i<n;i++){
        if(m2>=sum[i]) ans2=max(ans2,i+(m2-sum[i])/mx*2);
        else break;
    }
    cout<<max(ans1,ans2);
    return 0;
}
