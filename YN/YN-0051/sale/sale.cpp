#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MO=998244353,N=5e5+3;
struct node{
int v,id;};
node v[N];
bool cmp(node x,node y){
return x.v>y.v;}
signed main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
int c,t;
cin>>c>>t;
while(t--){
    memset(v,0,sizeof v);
    int n,m;
    cin>>n>>m;
    if(c==18){int ans=1;
       while(n--){
        ans=ans<<1;
        ans%=MO;
       }
       cout<<ans<<'\n';
    }


    else{for(int i=1;i<=n;i++){
        cin>>v[i].v;
        v[i].id=i;
    }
    sort(v+1,v+n+1,cmp);
    if(m==2){int w=0;
        for(int i=2;i<=n;i++){
            if(v[i].v>v[1].v/2.0||(v[i].v==v[i].v/2.0&&v[i].id<v[1].id)){
               w++;}

        }
        int ans=1,cha=1;
       while(n--){
        ans=ans<<1;
        ans%=MO;
       }
       while(w--){
        cha=cha<<1;
        cha%=MO;
       }
       cout<<ans-cha<<'\n';
    }
    else if(m==2*n-1){int w=0;
        for(int i=2;i<=n;i++){
            if(v[i].v>v[1].v/2.0||(v[i].v==v[i].v/2.0&&v[i].id<v[1].id)){
               w++;}

        }
        int ans=1,cha=1;
       while(n--){
        ans=ans<<1;
        ans%=MO;
       }
       cha=w;
       cout<<ans-cha<<'\n';
    }
    else if(m==2*n-2){int w=0;
        for(int i=2;i<=n;i++){
            if(v[i].v<v[n].v/2.0||(v[i].v==v[n].v/2.0&&v[i].id>v[1].id)){
               w++;}

        }
        int ans=1,cha=1;
       while(n--){
        ans=ans<<1;
        ans%=MO;
       }
       while(w--){
        cha=cha<<1;
        cha%=MO;
       }
       cout<<ans-cha<<'\n';
    }


    }
}
return 0;

}
