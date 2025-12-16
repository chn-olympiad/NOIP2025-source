#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=4e4+10,M=998244353;
ll c,t,n,m;
ll a[N],d[N],s[N],e;
struct Node{
    ll bs,sk,sf;
};
bool cmp(Node x,Node y){
    return x.bs>y.bs;
}
bool cmp2(ll x,ll y){
    return x>y;
}
void dfs(int q,ll ld,ll ls){
    if(q==n+1){
        //int de=1,se=1;
        ll sy=m,o=0,dd=0,ss=0;
        Node w[N];
        for(int i=1;i<=ld;i++){
            w[i]={d[i]*2,i,1};
        }
         for(int i=ld+1;i<=n;i++){
            w[i]={s[i-ld],i-ld,2};
         }
        sort(w+1,w+n+1,cmp);
        /*for(int i=1;i<=n;i++){
            cout<<w[i].bs<<" ";
        }
        cout<<endl;*/
        for(int i=1;i<=n;i++){
            if(sy>=w[i].sf){
                sy-=w[i].sf;
                if(w[i].sf==1){
                    o+=(w[i].bs/2);
                    dd=w[i].sk;
                }
                else{
                    o+=w[i].bs;
                    ss=w[i].sk;
                }
            }
        }
     //   cout<<dd<<" "<<ss<<endl;
     if(dd==0){
        e++;
        return;
     }
        if(ld==0){
            e++;
            return;
        }
        if(dd==1 && m%2==1){
            e++;
            return;
        }
        if(dd==1 && m%2==0 && s[ss+1]>d[1]){
              /*  for(int i=1;i<=n;i++){
            cout<<w[i].bs<<" ";
        }
        cout<<endl;*/
            return;
        }
        if(dd==1 && m%2==0 && s[ss+1]<=d[1]){
            e++;
            return;
        }
        //if()
        ll maxx=d[dd]+d[dd-1];
        if(s[ss+1]<=maxx){
            e++;
            return;
        }
       /* for(int i=1;i<=n;i++){
            cout<<w[i].bs<<" ";
        }
        cout<<endl;*/
        return;
    }
    d[ld+1]=a[q];
    dfs(q+1,ld+1,ls);
    s[ls+1]=a[q];
    dfs(q+1,ld,ls+1);
    //cout<<a[q]<<endl;
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
          //  memset(d,0,sizeof d)
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        int pd=0;
        for(int i=2;i<=n;i++){
            if(a[i]!=a[i-1]){
                pd=1;
                break;
            }
        }
        if(pd==0){
                ll o=1;
            for(int i=1;i<=n;i++){
                o=o*2%M;
            }
            cout<<o<<endl;
       // return 0;
        }
        else{
            sort(a+1,a+n+1,cmp2);
            //for(int i=1;i<=n;i++) cout<<a[i]<<" ";
            //cout<<endl;
            e=0;
            dfs(1,0,0);
            e=e%M;
            cout<<e<<endl;
        }
    }
    return 0;
}
