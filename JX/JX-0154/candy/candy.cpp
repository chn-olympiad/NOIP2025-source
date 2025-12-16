#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+10;
int n;
ll m;
struct node{
    ll x,y;
    int id;
}a[N];

bool cmp1(node u1,node u2){
    return u1.x+u1.y<u2.x+u2.y;
}

bool cmp2(node u1,node u2){
    return u1.x<u2.x;
}

bool vis[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].id=i;
    }

    ll ans=0;
    sort(a+1,a+n+1,cmp1);
    int id=a[1].id;
    ll yu=a[1].y;


    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i++){
        if(a[i].id==id) continue;
        if(a[i].x>yu) break;

        if(m>=a[i].x){
            m-=a[i].x;
            vis[a[i].id]=true;
            ans++;
        }else break;
    }

    sort(a+1,a+n+1,cmp1);
    ans+=2*(m/(a[1].x+a[1].y));
    m-=m/(a[1].x+a[1].y)*(a[1].x+a[1].y);

    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i++){
        if(vis[a[i].id]) continue;
        if(m>=a[i].x){
            m-=a[i].x;
            ans++;
        }else break;
    }

    cout<<ans;


    //sort(a+1,a+n+1,cmp1);
   // for(int i=1;i<=n;i++){
  //      cout<<"i:"<<a[i].id<<" x="<<a[i].x<<" y="<<a[i].y<<'\n';
   // }

   // cout<<"\n\n\n";
   // sort(a+1,a+n+1,cmp2);
   // for(int i=1;i<=n;i++){
    //    cout<<"i:"<<a[i].id<<" x="<<a[i].x<<" y="<<a[i].y<<'\n';
  //  }

    return 0;
}

