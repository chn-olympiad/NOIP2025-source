#include<algorithm>
#include<iostream>
using namespace std;
const int MAXN=1e5+10;
typedef long long ll;
struct Node{
    ll x,y,sum;
}a[MAXN];
bool cmpsum(Node x,Node y){
    return x.sum<y.sum;
}
bool cmpx(Node x,Node y){
    return x.x<y.x;
}
int n;
ll m;
ll Work1(){
    ll cnt=0,mm=m;
    sort(a+1,a+n+1,cmpsum);
    if(n>=2){
        sort(a+2,a+n+1,cmpx);
    }
    int p=2;
    for(int i=2;i<=n;i++){
        if(a[i].x*2<=a[1].sum){
            cnt++;
            mm-=a[i].x;
            p=i;
        }
    }
    cnt+=mm/a[1].sum*2;
    mm%=a[1].sum;
    for(int i=p+1;i<=n;i++){
        if(a[i].x<=mm){
            cnt++;
            mm-=a[i].x;
        }
    }
    if(a[1].x<=mm){
        cnt++;
        mm-=a[1].x;
    }
    return cnt;
}

ll Work2(){
    ll cnt=0,mm=m;
    sort(a+1,a+n+1,cmpsum);
    // if(n>=2){
    //     sort(a+2,a+n+1,cmpx);
    // }
    ll maxl=0,tmp=a[1].sum;
    ll l=max(mm/tmp-100,1ll),r=(mm/tmp);
    sort(a+1,a+n+1,cmpx);
    for(ll i=r;i>=1;i--){
        // cout<<i<<endl;
        if(1.0*clock()/CLOCKS_PER_SEC>0.8){
            break;
        }
        cnt=0,mm=m;
        cnt+=i*2;
        mm-=i*tmp;
        for(int j=1;j<=n;j++){
            if(a[j].x<=mm){
                cnt++;
                mm-=a[j].x;
            }
            else{
                break;
            }
        }
        maxl=max(maxl,cnt);
    }
    return maxl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    // cout<<Work1()<<" "<<Work2()<<endl;
    cout<<max(Work1(),Work2());
    return 0;
}