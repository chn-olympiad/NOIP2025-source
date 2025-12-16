#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
struct nd{
    int a,b;
    int tp;
    bool sp;
}a[N];
bool cmp (nd a,nd b){return a.a+a.b<b.a+b.b;}
bool cmp2(nd a,nd b){return a.a<b.a;}
bool operator <(nd a,nd b){
    if(a.tp==1){
        if(a.b==b.a){
            return 1;
        }
        return a.b<b.a;
    }else{
        if(b.tp==1)return a.a<b.b;
        return a.a<b.a;
    }
}
int n,ed,st;
ll m,ans,mn,sl,an,ma;
priority_queue<nd>pq;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].a>>a[i].b;
    }
    sort(a+1,a+n+1,cmp);
    mn=a[1].a+a[1].b;ma=a[1].a;
    an=m/mn*2;
    sl=m/mn*2;
    m%=mn;
    pq.push({a[1].a,a[1].b,1,1});
    sort(a+1,a+n+1,cmp2);
    //

    //
    ans=max(ans,an);
    for(int i=1;i<=n;i++){
       if(m>=a[i].a){
            m-=a[i].a;
            an++;
       }else{
           int k=(a[i].a-m)/mn;
           sl-=k*2;
           m+=mn*k;
           an-=k*2;
           while(m<a[i].a&&sl){
                if(sl&1){
                    m+=ma;
                    sl--;
                    an--;
                }else{
                    m+=mn-ma;
                    sl--;
                    an--;
                }
           }
           if(m<a[i].a)continue;
           an++;
           m-=a[i].a;
       }
       ans=max(ans,an);
    }
    cout<<ans<<'\n';
    return 0;
}
/*
2 10
4 1
3 3
*/
