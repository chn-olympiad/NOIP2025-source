#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
const int N=1e5+10;
ll a[N],b[N];
struct Node{
    ll s,l,p;
}w[N*2];
ll cnt,minn=2e9+10,k,ss;
bool cmp(Node x,Node y){
    return x.s<y.s;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        w[++cnt]={a[i],1,i};
        if(a[i]+b[i]<minn){
           minn=a[i]+b[i];
            k=i;
            ss=b[i];
        }
        if(minn==a[i]+b[i]){
            if(ss<b[i]){
                ss=b[i];
                k=i;
            }
        }
    }
    sort(w,w+cnt+1,cmp);
    ll o=m%minn;
    ll e=m/minn*2;
    ll g=e,q=e;
  //  cout<<minn<<" "<<o<<" "<<e<<" "<<ss<<endl;
    for(int i=1;i<=cnt;i++){
       // cout<<w[i].s<<endl;
        if(w[i].s<=o){
            e++;
            o-=w[i].s;
        }
        if(o==0) break;
    }
    o=m%minn;
    for(int i=1;i<=cnt;i++){
            //f(w[i].p==)
           // cout<<w[i].s<<endl;
        if(w[i].s<=o){
            g++;
            o-=w[i].s;
        }
        else{
            if(i+1<=cnt && w[i].s+w[i+1].s<=minn+o && g){
                g-=1;
                o+=minn;
                o-=w[i].s;
            }
        }
        //if(o==0) break;
    }
    o=m%minn;
    o+=b[k];
    q--;
    for(int i=1;i<=cnt;i++){
            if(w[i].p==k) continue;
           // cout<<w[i].s<<endl;
        if(w[i].s<=o){
            q++;
            o-=w[i].s;
        }
        else{
            if(i+1<=cnt && w[i].s+w[i+1].s<=minn+o && q){
                q-=1;
                o+=minn;
                o-=w[i].s;
            }
        }
    }
    cout<<max(q,max(e,g));
return 0;
}

