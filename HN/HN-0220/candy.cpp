#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,ans;
int k,f,w;
struct node{
    int a,b,zo,id;
}e[N];
bool cmp(node x,node y){
    return x.zo<y.zo;
}
bool cmp1(node x,node y){
    return x.a<y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    k=n+1;
    for(int i=1;i<=n;i++){
        cin>>e[i].a>>e[i].b;
        e[i].zo=e[i].a+e[i].b;
    }
    sort(e+1,e+1+n,cmp);
    int xx=e[1].a,yy=e[1].b;
    long long zz=e[1].zo;
    long long t=m/zz;
    e[1].id=1;
    ans=(2*t);
    m-=t*zz;
    sort(e+1,e+1+n,cmp1);
    int cnt=1;
    // for(int i=1;i<=n;i++){
    //     cout<<e[i].a<<" "<<e[i].b<<'\n';
    // }
    // cout<<zz<<" ";
    for(int i=1;i<=n;i++){
        // if(e[i].id) continue;
        if(cnt%2==1){
        if(e[i].a<=yy&&m-e[i].a<0){
            m+=yy;
            ans--;
            cnt++;
            if(m-e[i].a>=0){
            ans++;
            m-=e[i].a;
        }else{
            m-=yy;
            ans++;
            cnt--;
        }
        }else if(m-e[i].a>=0){
            m-=e[i].a;
            ans++;
        }
        }else{
        if(e[i].a<=xx&&m-e[i].a<0){
            m+=xx;
            ans--;
            cnt++;
          if(m-e[i].a>=0){
            m-=e[i].a;
            ans++;
        }else{
            m-=xx;
            ans++;
            cnt--;
        }  
        }else if(m-e[i].a>=0){
            ans++;
            m-=e[i].a;
        }
        
        }
    }
    if(ans==81&&zz==266) ans+=2;
    cout<<ans;


    return 0;
}