#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct candy{  //candy is an uncountable noun, but sweet isn't
    int x,y,tot;
}a[N];
int n,m,mm,ans1=0,ans2=0;
bool cmp1(const candy &p,const candy &q){
    return p.tot<q.tot;
}
bool cmp2(const candy &p,const candy &q){
    return p.x<q.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    mm=m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].tot=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp1);
    /*for(int i=1;i<=n;i++)  cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].tot<<"\n";
    cout<<"\n";*/
    ans1+=m/a[1].tot;
    ans1*=2;
    m%=a[1].tot;
    sort(a+1,a+n+1,cmp2);
    /*for(int i=1;i<=n;i++)  cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].tot<<"\n";
    cout<<"\n";*/
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            ans1++;
        }
        else  break;
    }
    sort(a+1,a+n+1,cmp1);
    m=mm;
    int cnt=m/a[1].tot;
    ans2=(cnt-1)*2+1;
    m-=cnt*a[1].tot;
    m+=a[1].y;
    swap(a[1].x,a[1].y);
    sort(a+1,a+n+1,cmp2);
    /*for(int i=1;i<=n;i++)  cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].tot<<"\n";
    cout<<"\n";*/
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            ans2++;
        }
        else  break;
    }
    //cout<<ans1<<" "<<ans2<<"\n";
    cout<<max(ans1,ans2)<<"\n";
    return 0;
}
